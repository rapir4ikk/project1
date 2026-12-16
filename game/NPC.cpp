#include "NPC.h"
#include <algorithm>
#include <iomanip>
#include <iostream>
#include <istream>
<<<<<<< HEAD
#include "GameEvents.h"

using namespace std;
=======
#include "GameEvents.cpp"
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851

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
<<<<<<< HEAD
    this->events = &events;
=======
    this->events = events&
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
}
void NPC::GetInfo() const
{
    cout << "Имя: " << name << endl;
    cout << "Здоровье: " << health << endl;
    cout << "Урон: " << damage << endl;
    cout << "Уровень: " << lvl << endl;
    cout << "Броня: " << armor << endl;
}

void NPC::Create() {}
//интерфейм програмный контракт опред операции,
//доступные другим компонентам програм
<<<<<<< HEAD
void NPC::LvlUp()
=======
void NPC::LvlUp(GameEvents& events)
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
{
    lvl += 1;
    cout << name << " повысил уровень персонажа " << endl;
    Recalculate();
<<<<<<< HEAD
    if (events != nullptr)
    {
        events->NotiflyLvlUp(name, lvl);
    }
=======
    if (events != nullptr);
    events->NotiflyLvlUp(name, lvl);
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
}


void NPC::Recalculate()
{
    damage += (1 + lvl * 0.1);
    health += (1 + lvl * 0.1);
    armor += (1 + lvl * 0.1);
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
    if (value >= npc->GetHealth())
        npc->SetHealth(0);
    else
        npc->SetHealth(npc->GetHealth() - value);
    cout << npc->GetName() << " получил урон " << value << endl;
    cout << "Оставшееся здоровье = " << npc->GetHealth() << endl;
}
