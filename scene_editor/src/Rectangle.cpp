#include "Rectangle.hpp"
#include <cstdint>

void Rectangle::draw(sf::RenderTarget& target) const
{
    if (!visible) return;
    sf::RectangleShape shape({width, height});
    shape.setOrigin({width / 2.f, height / 2.f});
    shape.setPosition({x, y});
    shape.setFillColor(sf::Color(
        static_cast<std::uint8_t>(rgb[0] * 255.f),
        static_cast<std::uint8_t>(rgb[1] * 255.f),
        static_cast<std::uint8_t>(rgb[2] * 255.f)));
    target.draw(shape);
}
