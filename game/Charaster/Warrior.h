#pragma once
#include "NPC.h"
#include "Weapon.h"
#include <vector>
#include <string>

class Warrior : virtual public NPC
{
protected:
    short strenght{21};
    std::vector<Weapon> weapons;
    void SaveWarrior(std::ostream& out) const;
    bool LoadWarrior(std::istream& in);

public:
    Warrior();
    Warrior(std::string name, unsigned int lvl = 1);
    const char* GetClassName() const override;
    PlayerClass GetClass() const override;
    void GetInfo() const override;
    Weapon& GetWeapon();
    void AddWeapon(const Weapon& weapon);
    void Recalculate() override;
    void SetEquipmentQuality(WeaponQuality quality) override;
    const std::vector<Weapon>& GetWeapons() const;
    void SortWeapons();
    const Weapon* BestWeapon() const;
    void Save(std::ostream& out) const override;
    bool Load(std::istream& in) override;
};
