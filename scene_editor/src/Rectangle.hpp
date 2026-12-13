#pragma once
#include <SFML/Graphics.hpp>

class Rectangle
{
public:
    float x = 700.f;
    float y = 430.f;
    float width = 150.f;
    float height = 100.f;
    float rgb[3] = {0.95f, 0.55f, 0.25f};
    bool visible = true;
    void draw(sf::RenderTarget& target) const;
};
