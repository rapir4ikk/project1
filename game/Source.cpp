#include "CharacterFactory.h"
#include "GameState.h"
#include "NPC.h"
#include "Paladin.h"
#include "Player.h"
#include "Warrior.h"
#include "Wizard.h"
#include "Weapon.h"
#include "WeaponQuality.h"
<<<<<<< HEAD
#include <iostream>
#include <memory>
#include <string>
#include <utility>
#ifdef _WIN32
#include <windows.h>
#undef GetClassName
#endif


#include <SFML/Graphics.hpp>
#include <imgui-SFML.h>
#include <imgui.h>

#include "GameEvents.h"
#include "GameLog.h"
#include "GameStatistics.h"
=======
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
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851

using namespace std;

int main()
{
<<<<<<< HEAD
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif
=======
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
 
    Player player;
    GameLog log;
    GameStatistics statistics;
    GameEvents events;
    events.Subscribe(log);
    events.Subscribe(statistics);

<<<<<<< HEAD
    sf::RenderWindow window(sf::VideoMode({ 1100, 740 }), sf::String(L"Игра ДНД"));
=======
    sf::RenderWindow window(sf::VideoMode({ 1100, 740 }), "Игра ДНД");
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
    window.setFramerateLimit(60);
    if (!ImGui::SFML::Init(window)) return 1;
#ifdef _WIN32
    ImGuiIO& io = ImGui::GetIO();
    ImFont* font = io.Fonts->AddFontFromFileTTF(
        "C:/Windows/Fonts/arial.ttf", 18.0f, nullptr,
        io.Fonts->GetGlyphRangesCyrillic());
    if (font != nullptr)
    {
        io.FontDefault = font;
        ImGui::SFML::UpdateFontTexture();
    }
#endif

    
    Weapon axe{ "Топор", 25, WeaponQuality::Legendary };
    Weapon sword{ "Меч", 25, WeaponQuality::Epic };

    cout << "Сравнение топора и меча" << endl;
    if (axe != sword)
        cout << "Оружие разное" << endl;
    if (axe > sword)
        cout << "Топор сильнее меча" << endl;
    else
        cout << "Топор не сильнее меча" << endl;

    GameState state = GameState::MainMenu;
    const char* classes[] = { "Воин", "Маг", "Паладин" };
    const PlayerClass classValues[] = {
        PlayerClass::Warrior, PlayerClass::Wizard, PlayerClass::Paladin
    };
    const char* qualities[] = {
        "Обычное", "Необычное", "Редкое", "Эпическое", "Легендарное"
    };
    const WeaponQuality qualityValues[] = {
        WeaponQuality::Common, WeaponQuality::Uncommon, WeaponQuality::Rare,
        WeaponQuality::Epic, WeaponQuality::Legendary
    };
    int selectedClass = 0;
    int selectedQuality = 0;
    char heroName[64] = "Герой";
    bool demoWeaponsAdded = false;
    sf::Clock clock;
    string message;
    string weaponMessage;
    string compareMessage;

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
        {
            ImGui::SetNextWindowSize(ImVec2(470, 520), ImGuiCond_FirstUseEver);
            ImGui::Begin("Главное меню");
            ImGui::TextUnformatted("Версия 16.12 — исправленная");
            ImGui::TextUnformatted("Игра ДНД");
            ImGui::Separator();
            const NPC* hero = player.PeekCharacter();
            if (hero != nullptr)
                ImGui::Text("Текущий герой: %s (%s)", hero->GetName().c_str(), hero->GetClassName());
            else
                ImGui::TextUnformatted("Герой пока не создан");
            if (!message.empty()) ImGui::TextWrapped("%s", message.c_str());
            if (ImGui::Button("Создать персонажа", ImVec2(-1, 0))) state = GameState::CharacterCreation;
            if (ImGui::Button("Сюжет", ImVec2(-1, 0))) state = GameState::Story;
            if (ImGui::Button("Характеристики персонажа", ImVec2(-1, 0))) state = GameState::CharacterInfo;
            if (ImGui::Button("Сохранить персонажа", ImVec2(-1, 0)))
                {
                if (player.Save("save.txt"))
                    message = "Персонаж сохранён в save.txt";
                else
                    message = "Нет персонажа или ошибка сохранения";
            }
            if (ImGui::Button("Загрузить персонажа", ImVec2(-1, 0)))
            {
                if (player.Load("save.txt"))
                    message = "Персонаж загружен";
                else
                    message = "Файл сохранения не найден или повреждён";
                if (player.GetCharacter() != nullptr)
                    player.GetCharacter()->SetEvents(events);
                demoWeaponsAdded = false;
                weaponMessage.clear();
                compareMessage.clear();
            }
            if (ImGui::Button("Выход", ImVec2(-1, 0))) state = GameState::Exit;
            ImGui::End();
            break;
        }

        case GameState::CharacterCreation:
        {
            ImGui::Begin("Создание персонажа");
            ImGui::InputText("Имя", heroName, sizeof(heroName));
            ImGui::Combo("Класс", &selectedClass, classes, 3);
            ImGui::Combo("Качество снаряжения", &selectedQuality, qualities, 5);
            if (ImGui::Button("Создать"))
            {
                auto hero = CreateCharacter(classValues[selectedClass]);
                if (hero)
                {
                    hero->SetName(heroName);
                    hero->SetEquipmentQuality(qualityValues[selectedQuality]);
                    hero->SetEvents(events);
                    player.Create(move(hero));
                    demoWeaponsAdded = false;
                weaponMessage.clear();
                compareMessage.clear();
                    message = "Персонаж создан";
                    state = GameState::MainMenu;
                }
                else message = "Не удалось создать персонажа";
            }
            ImGui::SameLine();
            if (ImGui::Button("Назад")) state = GameState::MainMenu;
            ImGui::End();
            break;
        }

        case GameState::Story:
        {
            ImGui::Begin("Сюжет");
            ImGui::TextWrapped("Королевству угрожают существа из древнего леса.");
            ImGui::TextWrapped("Создай героя, улучши снаряжение и приготовься к путешествию.");
            if (!player.PeekCharacter()) ImGui::TextUnformatted("Сначала создай персонажа.");
            else ImGui::TextUnformatted("Твой герой готов отправиться в путь.");
            if (ImGui::Button("Назад")) state = GameState::MainMenu;
            ImGui::End();
            break;
        }

        case GameState::CharacterInfo:
        {
            ImGui::Begin("Характеристики персонажа");
            NPC* hero = player.GetCharacter();
            if (hero != nullptr)
            {
                ImGui::Text("Имя: %s", hero->GetName().c_str());
                if (hero->GetClass() == PlayerClass::Warrior) ImGui::TextUnformatted("Класс: Воин");
                if (hero->GetClass() == PlayerClass::Wizard) ImGui::TextUnformatted("Класс: Маг");
                if (hero->GetClass() == PlayerClass::Paladin) ImGui::TextUnformatted("Класс: Паладин");
                ImGui::Text("Уровень: %u", hero->GetLevel());
                ImGui::Text("Здоровье: %u", hero->GetHealth());
                ImGui::Text("Урон: %u", hero->GetDamage());
                ImGui::Text("Броня: %u", hero->GetArmor());
                if (ImGui::Button("Повысить уровень"))
                {
                    hero->LvlUp();
                    statistics.Show();
                }

                Warrior* warrior = dynamic_cast<Warrior*>(hero);
                if (warrior != nullptr)
                {
                    ImGui::Separator();
                    ImGui::TextUnformatted("Оружие воина");
                    if (ImGui::Button("Добавить 5 видов оружия") && !demoWeaponsAdded)
                    {
                        warrior->AddWeapon({ "Топор", 25, WeaponQuality::Legendary });
                        warrior->AddWeapon({ "Меч", 25, WeaponQuality::Epic });
                        warrior->AddWeapon({ "Лук", 17, WeaponQuality::Rare });
                        warrior->AddWeapon({ "Молот", 30, WeaponQuality::Common });
                        warrior->AddWeapon({ "Кинжал", 12, WeaponQuality::Uncommon });
                        demoWeaponsAdded = true;
                        weaponMessage = "Оружие добавлено";
                    }
                    ImGui::SameLine();
                    if (ImGui::Button("Сортировать оружие"))
                    {
                        warrior->SortWeapons();
                        weaponMessage = "Оружие отсортировано";
                    }
                    for (const Weapon& weapon : warrior->GetWeapons())
                    {
                        ImGui::Text("%s: урон %u", weapon.name.c_str(), weapon.damage);
                    }
                    const Weapon* best = warrior->BestWeapon();
                    if (best != nullptr)
                    {
                        const char* qualityName = "Нет качества";
                        for (int i = 0; i < 5; i++)
                        {
                            if (best->quality == qualityValues[i])
                                qualityName = qualities[i];
                        }
                        if (ImGui::Button("Лучшее оружие"))
                        {
                            weaponMessage = "Лучшее оружие: " + best->name + ", урон: " + to_string(best->damage) + ", " + qualityName;
                        }
                    }
                    ImGui::Text("Количество оружия: %d", (int)warrior->GetWeapons().size());
                    ImGui::TextWrapped("%s", weaponMessage.c_str());
                }

                if (ImGui::Button("Сравнить персонажей"))
                {
                    Warrior testHero;
                    if (*hero == testHero)
                        compareMessage = "Уровни одинаковые";
                    if (*hero > testHero)
                        compareMessage = "Уровень героя выше";
                    if (*hero < testHero)
                        compareMessage = "Уровень героя ниже";
                }
                ImGui::TextWrapped("%s", compareMessage.c_str());
            }
            else ImGui::TextUnformatted("Сначала создай персонажа!");

            if (ImGui::Button("Назад")) state = GameState::MainMenu;
            ImGui::End();
            break;
        }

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
