#pragma once
#include "Warrior.h"
#include "Wizard.h"

class Paladin : public Warrior, public Wizard
{
public:
    Paladin();
    const char* GetClassName() const override;
    PlayerClass GetClass() const override;
    void GetInfo() const override;
    void Recalculate() override;
    void SetEquipmentQuality(WeaponQuality quality) override;
    void Save(std::ostream& out) const override;
    bool Load(std::istream& in) override;
};
