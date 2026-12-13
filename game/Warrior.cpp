#include "Warrior.h"
#include <algorithm>
#include <iomanip>
#include <iostream>
#include <istream>
#include <ostream>
#include <utility>

Warrior::Warrior()
{
    damage = 20;
    health = 30;
    armor = 15;
    GetWeapon();
}

Warrior::Warrior(std::string value, unsigned int level) : Warrior()
{
    name = std::move(value);
    for (unsigned int i = 1; i < level; ++i) LvlUp();
}

const char* Warrior::GetClassName() const { return "Warrior"; }
PlayerClass Warrior::GetClass() const { return PlayerClass::Warrior; }

void Warrior::GetInfo() const
{
    NPC::GetInfo();
    std::cout << "Сила: " << strenght << '\n';
    for (const Weapon& weapon : weapons)
        std::cout << "Оружие: " << weapon.name << ", урон: " << weapon.damage
                  << ", качество: " << static_cast<int>(weapon.quality) << '\n';
}

Weapon& Warrior::GetWeapon()
{
    if (weapons.empty())
    {
        Weapon weapon;
        weapon.name = "Кулаки";
        weapon.damage = 1;
        weapons.push_back(weapon);
    }
    return weapons.back();
}

void Warrior::AddWeapon(const Weapon& weapon) { weapons.push_back(weapon); }

void Warrior::Recalculate()
{
    const unsigned int bonus = 1 + static_cast<unsigned int>(lvl * strenght * 0.1);
    damage += bonus;
    health += bonus;
    armor += bonus;
}

void Warrior::SetEquipmentQuality(WeaponQuality quality)
{
    GetWeapon().quality = quality;
    GetWeapon().damage += QualityBonus(quality);
}

void Warrior::SortWeapons()
{
    std::sort(weapons.begin(), weapons.end());
}

const Weapon* Warrior::BestWeapon() const
{
    if (weapons.empty()) return nullptr;
    return &*std::max_element(weapons.begin(), weapons.end());
}

void Warrior::SaveWarrior(std::ostream& out) const
{
    out << strenght << '\n' << weapons.size() << '\n';
    for (const Weapon& weapon : weapons)
        out << std::quoted(weapon.name) << ' ' << weapon.damage << ' '
            << static_cast<int>(weapon.quality) << '\n';
}

bool Warrior::LoadWarrior(std::istream& in)
{
    std::size_t count = 0;
    if (!(in >> strenght >> count) || count > 1000) return false;
    weapons.clear();
    for (std::size_t i = 0; i < count; ++i)
    {
        Weapon weapon;
        int quality = 0;
        if (!(in >> std::quoted(weapon.name) >> weapon.damage >> quality)) return false;
        if (quality < 1 || quality > 5) return false;
        weapon.quality = static_cast<WeaponQuality>(quality);
        weapons.push_back(weapon);
    }
    return true;
}

void Warrior::Save(std::ostream& out) const
{
    NPC::Save(out);
    SaveWarrior(out);
}

bool Warrior::Load(std::istream& in)
{
    return NPC::Load(in) && LoadWarrior(in);
}
