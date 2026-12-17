#include "Weapon.h"

bool Weapon::operator==(const Weapon& other) const
{
    return name == other.name && damage == other.damage && quality == other.quality;
}

bool Weapon::operator!=(const Weapon& other) const { return !(*this == other); }
bool Weapon::operator<(const Weapon& other) const
{
    if (damage != other.damage) return damage < other.damage;
    return quality < other.quality;
}
bool Weapon::operator>(const Weapon& other) const { return other < *this; }
bool Weapon::operator<=(const Weapon& other) const { return !(other < *this); }
bool Weapon::operator>=(const Weapon& other) const { return !(*this < other); }
