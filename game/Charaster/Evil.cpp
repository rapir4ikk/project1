#include "Evil.h"
#include <utility>

Evil::Evil()
{
    name = "Злодей";
    health = 10;
    damage = 5;
    armor = 3;
}

Evil::Evil(std::string value) : Evil() { name = std::move(value); }
Evil::Evil(std::string value, unsigned int attack) : Evil(std::move(value)) { damage = attack; }
Evil::Evil(std::string value, unsigned int attack, unsigned int hp) : Evil(std::move(value), attack) { health = hp; }
Evil::Evil(std::string value, unsigned int attack, unsigned int hp, unsigned int defence)
    : Evil(std::move(value), attack, hp) { armor = defence; }

const char* Evil::GetClassName() const { return "Evil"; }
