#pragma once

enum class WeaponQuality
{
    none = 0,
    Common = 1,
    Uncommon = 2,
    Rare = 3,
    Epic = 4,
    Legendary = 5
};

inline unsigned int QualityBonus(WeaponQuality quality)
{
    switch (quality)
    {
    case WeaponQuality::Uncommon: return 2;
    case WeaponQuality::Rare: return 5;
    case WeaponQuality::Epic: return 10;
    case WeaponQuality::Legendary: return 20;
    default: return 0;
    }
}
