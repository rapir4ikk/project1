#pragma once
#include "NPC.h"
#include "Spell.h"
#include <vector>
#include <string>

class Wizard : virtual public NPC
{
protected:
    short intellect{29};
    std::vector<Spell> spells;
    void SaveWizard(std::ostream& out) const;
    bool LoadWizard(std::istream& in);

public:
    Wizard();
    Wizard(std::string name, unsigned int lvl = 1);
    const char* GetClassName() const override;
    PlayerClass GetClass() const override;
    void GetInfo() const override;
    Spell& LearnSpell();
    void Recalculate() override;
    void SetEquipmentQuality(WeaponQuality quality) override;
    void Save(std::ostream& out) const override;
    bool Load(std::istream& in) override;
};
