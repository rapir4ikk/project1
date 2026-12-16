#include "Wizard.h"
#include <iomanip>
#include <iostream>

using namespace std;
#include <istream>
#include <ostream>
#include <utility>

Wizard::Wizard()
{
    damage = 27;
    health = 21;
    armor = 10;
    LearnSpell();
}

Wizard::Wizard(std::string value, unsigned int level) : Wizard()
{
    name = value;
    for (unsigned int i = 1; i < level; ++i) LvlUp();
}

const char* Wizard::GetClassName() const { return "Wizard"; }
PlayerClass Wizard::GetClass() const { return PlayerClass::Wizard; }

void Wizard::GetInfo() const
{
    NPC::GetInfo();
    cout << "Интеллект: " << intellect << '\n';
    for (const Spell& spell : spells)
        cout << "Заклинание: " << spell.name << ", урон: " << spell.damage
                  << ", качество: " << static_cast<int>(spell.quality) << '\n';
}

Spell& Wizard::LearnSpell()
{
    if (spells.empty())
    {
        Spell spell;
        spell.name = "Вспышка";
        spell.damage = 1;
        spells.push_back(spell);
    }
    return spells.back();
}

void Wizard::Recalculate()
{
    damage += (1 + lvl * intellect * 0.1);
    health += (1 + lvl * intellect * 0.1);
    armor += (1 + lvl * intellect * 0.1);
}

void Wizard::SetEquipmentQuality(WeaponQuality quality)
{
    LearnSpell().quality = quality;
    LearnSpell().damage += QualityBonus(quality);
}

void Wizard::SaveWizard(std::ostream& out) const
{
    out << intellect << '\n' << spells.size() << '\n';
    for (const Spell& spell : spells)
        out << std::quoted(spell.name) << ' ' << spell.damage << ' '
            << static_cast<int>(spell.quality) << '\n';
}

bool Wizard::LoadWizard(std::istream& in)
{
    std::size_t count = 0;
    if (!(in >> intellect >> count) || count > 1000) return false;
    spells.clear();
    for (std::size_t i = 0; i < count; ++i)
    {
        Spell spell;
        int quality = 0;
        if (!(in >> std::quoted(spell.name) >> spell.damage >> quality)) return false;
        if (quality < 1 || quality > 5) return false;
        spell.quality = static_cast<WeaponQuality>(quality);
        spells.push_back(spell);
    }
    return true;
}

void Wizard::Save(std::ostream& out) const
{
    NPC::Save(out);
    SaveWizard(out);
}

bool Wizard::Load(std::istream& in)
{
    return NPC::Load(in) && LoadWizard(in);
}
