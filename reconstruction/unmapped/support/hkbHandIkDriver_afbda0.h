// Source exposure: mixed (pinned image listing, community, CrashLogger and symbol declarations through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbHandIkDriver_afbda0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkbHandIkDriver, the unnamed operation destroys the array and base
// hkBaseObject, hkReferencedObject, hkArray: labelled in bshavok/hkReferencedObject_af3a50.h
// Hand_afbda0, first, second, unk08, unk20, unk38, hands: GUESS(low); unlike the constructor-only element placeholder in hkbAnimationBindingWithTriggers_af9940.h, teardown visits two hkBaseObjects per 240-byte record
#pragma once

#include "bshavok/hkReferencedObject_af3a50.h"

struct Hand_afbda0
{
    hkBaseObject first;          // 00
    std::uint8_t unk08[0x28];    // 08
    hkBaseObject second;         // 30
    std::uint8_t unk38[0xB8];    // 38
};

class hkbHandIkDriver_afbda0 : public hkReferencedObject
{
public:
    hkbHandIkDriver_afbda0();

    hkArray<Hand_afbda0> hands;  // 10
    bool unk20;                 // 20
};
