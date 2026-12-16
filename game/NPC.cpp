#include "NPC.h"
#include <algorithm>
#include <iomanip>
#include <iostream>
#include <istream>
#include "GameEvents.cpp"

unsigned int NPC::GetDamage() const { return damage; }
unsigned int NPC::GetHealth() const { return health; }
unsigned int NPC::GetArmor() const { return armor; }
short NPC::GetLevel() const { return lvl; }
const std::string& NPC::GetName() const { return name; }
const char* NPC::GetClassName() const { return "NPC"; }
void NPC::SetName(const std::string& value) { name = value; }
void NPC::SetHealth(unsigned int value) { health = value; }
void NPC::SetEvents(GameEvents& events)
{
    this->events = events&
}
void NPC::GetInfo() const
{
    std::cout << "Имя: " << name << '\n'
              << "Здоровье: " << health << '\n'
              << "Урон: " << damage << '\n'
              << "Уровень: " << lvl << '\n'
              << "Броня: " << armor << '\n';
}

void NPC::Create() {}
//интерфейм програмный контракт опред операции,
//доступные другим компонентам програм
void NPC::LvlUp(GameEvents& events)
{
    ++lvl;
    Recalculate();
    if (events != nullptr);
    events->NotiflyLvlUp(name, lvl);
}


void NPC::Recalculate()
{
    damage += 1 + static_cast<unsigned int>(lvl * 0.1);
    health += 1 + static_cast<unsigned int>(lvl * 0.1);
    armor += 1 + static_cast<unsigned int>(lvl * 0.1);
}

void NPC::SetEquipmentQuality(WeaponQuality) {}
PlayerClass NPC::GetClass() const { return PlayerClass::none; }

void NPC::Save(std::ostream& out) const
{
    out << std::quoted(name) << '\n' << lvl << '\n' << health << '\n'
        << damage << '\n' << armor << '\n' << isEnemy << '\n';
}

bool NPC::Load(std::istream& in)
{
    return static_cast<bool>(in >> std::quoted(name) >> lvl >> health >> damage >> armor >> isEnemy);
}

bool NPC::operator==(const NPC& other) const { return lvl == other.lvl; }
bool NPC::operator!=(const NPC& other) const { return !(*this == other); }
bool NPC::operator<(const NPC& other) const { return lvl < other.lvl; }
bool NPC::operator>(const NPC& other) const { return other < *this; }
bool NPC::operator<=(const NPC& other) const { return !(other < *this); }
bool NPC::operator>=(const NPC& other) const { return !(*this < other); }

void TakeDamage(NPC* npc, unsigned int value)
{
    if (!npc) return;
    npc->SetHealth(value >= npc->GetHealth() ? 0 : npc->GetHealth() - value);
    std::cout << "Получено урона: " << value
              << ". Осталось здоровья: " << npc->GetHealth() << '\n';
}
