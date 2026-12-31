// Source exposure: mixed (the anonymous sibling and the pinned image).
// Code origin: adapted from the anonymous sibling for the pinned image.
// Actor::ModCrimeGoldValue: SIBLING(fo4-private@1b765c70, author-permission); adapted to target call sequence.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:5223
// names: GUESS(low); call identities and method names remain unverified.
// 0x67e9d0 Actor::ModCrimeGoldValue
#include "Actor_67e9d0.h"

unsigned Actor::ModCrimeGoldValue(TESFaction* faction, bool, int value)
{
    if (faction)
    {
        faction->ModCrimeGoldValue(static_cast<TESNPC*>(data.objectReference), value);
    }
    return value;
}
