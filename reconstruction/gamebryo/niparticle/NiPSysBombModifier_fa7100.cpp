// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfa7100 NiPSysBombModifier::NiPSysBombModifier
// Adapted bodies: none
#include "NiPSysBombModifier_fa7100.h"

// Constructs the modifier base with an empty name and spawn order, then fills the bomb fields.
NiPSysBombModifier::NiPSysBombModifier(std::uint64_t a_arg2, NiAVObject* a_linkedObject,
    const BombPosition* a_bombPosition, float a_field44, float a_field48, std::uint32_t a_field4C, std::uint32_t a_field50) :
    NiPSysModifier(BSFixedString(), ORDER::kSpawn),
    linkedObject(a_linkedObject),
    bombPosition{ a_bombPosition->x, a_bombPosition->y, a_bombPosition->z },
    field44(a_field44),
    field48(a_field48),
    field4C(a_field4C),
    field50(a_field50)
{
}
