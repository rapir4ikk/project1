#include "Paladin.h"
#include <iostream>

Paladin::Paladin()
{
    intellect = 25;
    strenght = 19;
    health = 25;
    damage = 25;
    armor = 15;
    GetWeapon();
    LearnSpell();
}

const char* Paladin::GetClassName() const { return "Paladin"; }
PlayerClass Paladin::GetClass() const { return PlayerClass::Paladin; }

void Paladin::GetInfo() const
{
    NPC::GetInfo();
    std::cout << "Сила: " << strenght << '\n'
              << "Интеллект: " << intellect << '\n';
    const Weapon* weapon = BestWeapon();
    if (weapon) std::cout << "Оружие: " << weapon->name << ", урон: " << weapon->damage << '\n';
    if (!spells.empty()) std::cout << "Заклинание: " << spells.front().name << '\n';
}

void Paladin::Recalculate()
{
    const unsigned int bonus = 1 + static_cast<unsigned int>(lvl * (strenght + intellect) * 0.05);
    damage += bonus;
    health += bonus;
    armor += bonus;
}

void Paladin::SetEquipmentQuality(WeaponQuality quality)
{
    Warrior::SetEquipmentQuality(quality);
    Wizard::SetEquipmentQuality(quality);
}

void Paladin::Save(std::ostream& out) const
{
    NPC::Save(out);
    SaveWarrior(out);
    SaveWizard(out);
}

bool Paladin::Load(std::istream& in)
{
    return NPC::Load(in) && LoadWarrior(in) && LoadWizard(in);
}
