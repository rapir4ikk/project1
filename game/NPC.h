#pragma once
#include <iosfwd>
#include <string>
#include "PlayerClass.h"
#include "WeaponQuality.h"

class GameEvents;

class NPC
{
protected:
    std::string name{"npc"};
    unsigned int damage{2};
    unsigned int health{10};
    short lvl{1};
    unsigned int armor{5};
    bool isEnemy{true};
    GameEvents* events = nullptr;

public:
    virtual ~NPC() = default;

    unsigned int GetDamage() const;
    unsigned int GetHealth() const;
    unsigned int GetArmor() const;
    short GetLevel() const;
    const std::string& GetName() const;
    virtual const char* GetClassName() const;
    void SetName(const std::string& value);
    void SetHealth(unsigned int value);

    virtual void GetInfo() const;
    virtual void Create();
    void SetEvents(GameEvents& events);
    void LvlUp();
    virtual void Recalculate();
    virtual void SetEquipmentQuality(WeaponQuality quality);
    virtual PlayerClass GetClass() const;

    virtual void Save(std::ostream& out) const;
    virtual bool Load(std::istream& in);

    bool operator==(const NPC& other) const;
    bool operator!=(const NPC& other) const;
    bool operator<(const NPC& other) const;
    bool operator>(const NPC& other) const;
    bool operator<=(const NPC& other) const;
    bool operator>=(const NPC& other) const;
};

void TakeDamage(NPC* npc, unsigned int damage);
