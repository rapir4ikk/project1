#include "CharacterFactory.h"
#include "GameState.h"
#include "NPC.h"
#include "Paladin.h"
#include "Player.h"
#include "Warrior.h"
#include "Wizard.h"
#include "Weapon.h"
#include "WeaponQuality.h"
#include <filesystem>
#include <memory>
#include <string>


#include <SFML/Graphics.hpp>
#include <imgui-SFML.h>
#include <imgui.h>

#include "GameEvents.h"
#include "GameLog.h"
#include "GameStatistics.h"

namespace 
{
const char* classes[] = { "Воин", "Маг", "Паладин" };
const char* qualities[] = { "Обычное", "Необычное", "Редкое", "Эпическое", "Легендарное" };

WeaponQuality GetQuality(int value)
{
    return static_cast<WeaponQuality>(value + 1);
}

const char* QualityName(WeaponQuality quality)
{
    switch (quality)
    {
    case WeaponQuality::Common: return "Обычное";
    case WeaponQuality::Uncommon: return "Необычное";
    case WeaponQuality::Rare: return "Редкое";
    case WeaponQuality::Epic: return "Эпическое";
    case WeaponQuality::Legendary: return "Легендарное";
    default: return "Нет качества";
    }
}

void AddDemoWeapons(Warrior* warrior)
{
    if (!warrior) return;
    warrior->AddWeapon({ "Топор", 25, WeaponQuality::Legendary });
    warrior->AddWeapon({ "Меч", 25, WeaponQuality::Epic });
    warrior->AddWeapon({ "Лук", 17, WeaponQuality::Rare });
    warrior->AddWeapon({ "Молот", 30, WeaponQuality::Common });
    warrior->AddWeapon({ "Кинжал", 12, WeaponQuality::Uncommon });
}

void LoadRussianFont()
{
#ifdef _WIN32
    const char* fontPath = "C:/Windows/Fonts/arial.ttf";
    if (std::filesystem::exists(fontPath))
    {
        ImGuiIO& io = ImGui::GetIO();
        io.FontDefault = io.Fonts->AddFontFromFileTTF(
            fontPath, 18.0f, nullptr, io.Fonts->GetGlyphRangesCyrillic());
        ImGui::SFML::UpdateFontTexture();
    }
#endif
}
}

int main()
{
 
    Player player;
    GameLog log;
    GameStatistics statistics;
    GameEvents events;
    events.Subscribe(log);
    events.Subscribe(statistics);

    sf::RenderWindow window(sf::VideoMode({ 1100, 740 }), "Игра ДНД");
    window.setFramerateLimit(60);
    if (!ImGui::SFML::Init(window)) return 1;
    LoadRussianFont();

    
    Weapon axe{ "Топор", 25, WeaponQuality::Legendary };
    Weapon sword{ "Меч", 25, WeaponQuality::Epic };

    Player player;
    GameState state = GameState::MainMenu;
    int selectedClass = 0;
    int selectedQuality = 0;
    char heroName[64] = "Герой";
    bool demoWeaponsAdded = false;
    bool showComparison = false;
    bool showWeaponComparison = true;
    sf::Clock clock;
    std::string message;

    while (window.isOpen() && state != GameState::Exit)
    {
        while (const auto event = window.pollEvent())
        {
            ImGui::SFML::ProcessEvent(window, *event);
            if (event->is<sf::Event::Closed>()) state = GameState::Exit;
        }
        if (state == GameState::Exit) break;

        ImGui::SFML::Update(window, clock.restart());

        switch (state)
        {
        case GameState::MainMenu:
            ImGui::SetNextWindowSize(ImVec2(470, 520), ImGuiCond_FirstUseEver);
            ImGui::Begin("Главное меню");
            ImGui::TextUnformatted("Игра ДНД");
            ImGui::Separator();
            if (const NPC* hero = player.PeekCharacter())
                ImGui::Text("Текущий герой: %s (%s)", hero->GetName().c_str(), hero->GetClassName());
            else
                ImGui::TextUnformatted("Герой пока не создан");
            if (!message.empty()) ImGui::TextWrapped("%s", message.c_str());
            if (ImGui::Button("Создать персонажа", ImVec2(-1, 0))) state = GameState::CharacterCreation;
            if (ImGui::Button("Сюжет", ImVec2(-1, 0))) state = GameState::Story;
            if (ImGui::Button("Характеристики персонажа", ImVec2(-1, 0))) state = GameState::CharacterInfo;
            if (ImGui::Button("Сохранить персонажа", ImVec2(-1, 0)))
                message = player.Save("save.txt") ? "Персонаж сохранён в save.txt" : "Нет персонажа или ошибка сохранения";
            if (ImGui::Button("Загрузить персонажа", ImVec2(-1, 0)))
            {
                message = player.Load("save.txt") ? "Персонаж загружен" : "Файл сохранения не найден или повреждён";
                demoWeaponsAdded = false;
            }
            if (ImGui::Button("Выход", ImVec2(-1, 0))) state = GameState::Exit;
            ImGui::End();
            break;

        case GameState::CharacterCreation:
            ImGui::Begin("Создание персонажа");
            ImGui::InputText("Имя", heroName, sizeof(heroName));
            ImGui::Combo("Класс", &selectedClass, classes, 3);
            ImGui::Combo("Качество снаряжения", &selectedQuality, qualities, 5);
            if (ImGui::Button("Создать"))
            {
                auto hero = CreateCharacter(static_cast<PlayerClass>(selectedClass + 1));
                if (hero)
                {
                    hero->SetName(heroName[0] ? heroName : "Герой");
                    hero->SetEquipmentQuality(GetQuality(selectedQuality));
                    player.Create(std::move(hero));
                    demoWeaponsAdded = false;
                    message = "Персонаж создан";
                    state = GameState::MainMenu;
                }
                else message = "Не удалось создать персонажа";
            }
            ImGui::SameLine();
            if (ImGui::Button("Назад")) state = GameState::MainMenu;
            ImGui::End();
            break;

        case GameState::Story:
            ImGui::Begin("Сюжет");
            ImGui::TextWrapped("Королевству угрожают существа из древнего леса.");
            ImGui::TextWrapped("Создай героя, улучши снаряжение и приготовься к путешествию.");
            if (!player.PeekCharacter()) ImGui::TextUnformatted("Сначала создай персонажа.");
            else ImGui::TextUnformatted("Твой герой готов отправиться в путь.");
            if (ImGui::Button("Назад")) state = GameState::MainMenu;
            ImGui::End();
            break;

        case GameState::CharacterInfo:
            ImGui::Begin("Характеристики персонажа");
            if (NPC* hero = player.GetCharacter())
            {
                ImGui::Text("Имя: %s", hero->GetName().c_str());
                ImGui::Text("Класс: %s", hero->GetClassName());
                ImGui::Text("Level: %d", hero->GetLevel());
                ImGui::Text("HP: %u", hero->GetHealth());
                ImGui::Text("Damage: %u", hero->GetDamage());
                ImGui::Text("Броня: %u", hero->GetArmor());
                if (ImGui::Button("Повысить уровень")) hero->LvlUp();

                if (auto* warrior = dynamic_cast<Warrior*>(hero))
                {
                    ImGui::Separator();
                    ImGui::TextUnformatted("Оружие воина");
                    if (ImGui::Button("Добавить 5 видов оружия") && !demoWeaponsAdded)
                    {
                        AddDemoWeapons(warrior);
                        demoWeaponsAdded = true;
                    }
                    ImGui::SameLine();
                    if (ImGui::Button("Сортировать оружие")) warrior->SortWeapons();
                    if (const Weapon* best = warrior->BestWeapon())
                        ImGui::Text("Лучшее оружие: %s | Damage: %u | Качество: %s",
                            best->name.c_str(), best->damage, QualityName(best->quality));
                    ImGui::TextWrapped("std::sort сортирует оружие по урону, а при равном уроне — по качеству.");
                    ImGui::TextWrapped("std::max_element находит самое сильное оружие в списке.");
                }

                ImGui::Separator();
                if (ImGui::Button("Сравнить персонажей")) showComparison = !showComparison;
                if (showComparison)
                {
                    auto testHero = CreateCharacter(PlayerClass::Warrior);
                    testHero->SetName("Тестовый воин");
                    ImGui::TextUnformatted("Сравнение персонажей идёт по Level.");
                    ImGui::Text("Твой Level: %d", hero->GetLevel());
                    ImGui::Text("Level тестового воина: %d", testHero->GetLevel());
                    ImGui::Text("Твой герой == тестовый: %s", (*hero == *testHero) ? "да" : "нет");
                    ImGui::Text("Твой герой > тестового: %s", (*hero > *testHero) ? "да" : "нет");
                }
            }
            else ImGui::TextUnformatted("Сначала создай персонажа!");

            ImGui::Separator();
            if (ImGui::CollapsingHeader("Сравнение топора и меча", ImGuiTreeNodeFlags_DefaultOpen))
            {
                ImGui::Text("Топор: Damage %u, качество: %s", axe.damage, QualityName(axe.quality));
                ImGui::Text("Меч: Damage %u, качество: %s", sword.damage, QualityName(sword.quality));
                ImGui::Text("Оружие разное: %s", (axe != sword) ? "да" : "нет");
                ImGui::Text("Топор сильнее меча: %s", (axe > sword) ? "да" : "нет");
                ImGui::TextWrapped("Если Damage одинаковый, сравнение дополнительно смотрит на качество оружия.");
            }
            if (ImGui::Button("Назад")) state = GameState::MainMenu;
            ImGui::End();
            break;

        case GameState::Exit:
            break;
        }

        window.clear(sf::Color(30, 30, 40));
        ImGui::SFML::Render(window);
        window.display();
    }

    ImGui::SFML::Shutdown();
    return 0;
}
