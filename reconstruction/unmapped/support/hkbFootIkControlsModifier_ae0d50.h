// Source exposure: mixed (pinned image listing, community, CrashLogger and symbol declarations through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbFootIkControlsModifier_ae0d50: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkbFootIkControlsModifier, whose unnamed operation tears down the leg array and node base
// hkbModifier, hkArray, hkRefPtr, hkReferencedObject: labelled in bshavok/hkReferencedObject_af3a50.h
// Leg_ae0d50, unk00, eventPayload, unk20, legs, unk50: GUESS(low); the pointer released in each leg lies at the event payload in bshavok/hkbFootIkControlsModifier_b27910.h
#pragma once

#include "bshavok/hkReferencedObject_af3a50.h"

struct Leg_ae0d50
{
    std::uint8_t unk00[0x18];                // 00
    hkRefPtr<hkReferencedObject> eventPayload;  // 18
    std::uint8_t unk20[0x10];                // 20
};

class hkbFootIkControlsModifier_ae0d50 : public hkbModifier
{
public:
    hkbFootIkControlsModifier_ae0d50();

    std::uint8_t unk50[0x30];   // 50
    hkArray<Leg_ae0d50> legs;   // 80
};
