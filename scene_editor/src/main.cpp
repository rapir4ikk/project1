#include <SFML/Graphics.hpp>
#include <imgui.h>
#include <imgui-SFML.h>
#include <algorithm>
#include <optional>
#include "Circle.hpp"
#include "Rectangle.hpp"

enum class ActiveShape { Circle, Rectangle };

int main()
{
    sf::RenderWindow window(sf::VideoMode({1100, 700}), "Игра ДНД — редактор сцены",
                            sf::Style::Titlebar | sf::Style::Close);
    if (!ImGui::SFML::Init(window)) return 1;
    window.setFramerateLimit(60);
    sf::Clock clock;

    Circle circle;
    Rectangle rectangle;
    ActiveShape active = ActiveShape::Circle;

    while (window.isOpen())
    {
        std::optional<sf::Vector2i> click;
        while (const auto event = window.pollEvent())
        {
            ImGui::SFML::ProcessEvent(window, *event);
            const auto* press = event->getIf<sf::Event::MouseButtonPressed>();
            if (press && press->button == sf::Mouse::Button::Left)
                click = press->position;
            if (event->is<sf::Event::Closed>()) window.close();
        }
        if (!window.isOpen()) break;

        ImGui::SFML::Update(window, clock.restart());

        if (click && !ImGui::GetIO().WantCaptureMouse && click->x >= 306)
        {
            const auto point = window.mapPixelToCoords(*click);
            if (active == ActiveShape::Circle && circle.visible)
            {
                circle.x = std::clamp(point.x, 420.f, 1000.f);
                circle.y = std::clamp(point.y, 110.f, 590.f);
            }
            else if (active == ActiveShape::Rectangle && rectangle.visible)
            {
                rectangle.x = std::clamp(point.x, 470.f, 950.f);
                rectangle.y = std::clamp(point.y, 140.f, 560.f);
            }
        }

        ImGui::SetNextWindowPos(ImVec2(12, 12));
        ImGui::SetNextWindowSize(ImVec2(280, 390));
        const auto flags = ImGuiWindowFlags_NoMove | ImGuiWindowFlags_NoResize | ImGuiWindowFlags_NoCollapse;
        if (ImGui::Begin("Редактор сцены", nullptr, flags))
        {
            ImGui::TextUnformatted("Выбери фигуру");
            if (ImGui::RadioButton("Круг", active == ActiveShape::Circle)) active = ActiveShape::Circle;
            ImGui::SameLine();
            if (ImGui::RadioButton("Прямоугольник", active == ActiveShape::Rectangle)) active = ActiveShape::Rectangle;
            ImGui::Separator();

            if (active == ActiveShape::Circle)
            {
                ImGui::TextUnformatted("Настройки круга");
                ImGui::SliderFloat("X", &circle.x, 420.f, 1000.f, "%.1f", ImGuiSliderFlags_AlwaysClamp);
                ImGui::SliderFloat("Y", &circle.y, 110.f, 590.f, "%.1f", ImGuiSliderFlags_AlwaysClamp);
                ImGui::SliderFloat("Радиус", &circle.radius, 10.f, 100.f, "%.1f", ImGuiSliderFlags_AlwaysClamp);
                ImGui::ColorEdit3("Цвет", circle.rgb);
                ImGui::Checkbox("Видимость", &circle.visible);
            }
            else
            {
                ImGui::TextUnformatted("Настройки прямоугольника");
                ImGui::SliderFloat("X", &rectangle.x, 470.f, 950.f, "%.1f", ImGuiSliderFlags_AlwaysClamp);
                ImGui::SliderFloat("Y", &rectangle.y, 140.f, 560.f, "%.1f", ImGuiSliderFlags_AlwaysClamp);
                ImGui::SliderFloat("Ширина", &rectangle.width, 20.f, 300.f, "%.1f", ImGuiSliderFlags_AlwaysClamp);
                ImGui::SliderFloat("Высота", &rectangle.height, 20.f, 250.f, "%.1f", ImGuiSliderFlags_AlwaysClamp);
                ImGui::ColorEdit3("Цвет", rectangle.rgb);
                ImGui::Checkbox("Видимость", &rectangle.visible);
            }

            if (ImGui::Button("Сбросить фигуру"))
            {
                if (active == ActiveShape::Circle) circle = Circle{};
                else rectangle = Rectangle{};
            }
        }
        ImGui::End();

        ImGui::SetNextWindowPos(ImVec2(12, 420));
        ImGui::SetNextWindowSize(ImVec2(280, 160));
        if (ImGui::Begin("Статистика", nullptr, flags))
        {
            ImGui::Text("Активная фигура: %s", active == ActiveShape::Circle ? "Круг" : "Прямоугольник");
            if (active == ActiveShape::Circle)
                ImGui::Text("Center: %.1f, %.1f", circle.x, circle.y);
            else
                ImGui::Text("Center: %.1f, %.1f", rectangle.x, rectangle.y);
            const int visibleCount = static_cast<int>(circle.visible) + static_cast<int>(rectangle.visible);
            ImGui::Text("Видимых фигур: %d / 2", visibleCount);
        }
        ImGui::End();

        window.clear(sf::Color(23, 35, 54));
        circle.draw(window);
        rectangle.draw(window);
        ImGui::SFML::Render(window);
        window.display();
    }

    ImGui::SFML::Shutdown();
    return 0;
}
