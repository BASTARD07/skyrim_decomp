// Source exposure: mixed (the pinned image listing and its run-time type information; through bhkAngularDashpotAction_10bc980.h, the sources named there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x10df110 (bshavok/bhkCharacterRigidBody_10df110.cpp) and written from the pinned image listing.
// bhkCharacterProxy: EXE_RTTI STANDIN; only what this function needs is declared
// ProxyState_10de660, unk00, unk20, a_owner, instanceCount: GUESS(low); offsets and sizes are from the listing
// bhkSerializable: from bshavok/bhkAngularDashpotAction_10bc980.h, labelled there
// Adapted bodies: the form of the compared body, from the merged unit 0x10df110 (bshavok/bhkCharacterRigidBody_10df110.cpp)
#pragma once

#include "bhkAngularDashpotAction_10bc980.h"

// The part of the proxy behind the settings record; only its constructor is called here.
class ProxyState_10de660
{
public:
    explicit ProxyState_10de660(void* a_owner);  // callee at 0x10dd3d0

    std::uint8_t unk00[0x240];  // 00
};

class bhkCharacterProxy : public bhkSerializable
{
public:
    // Counts one more instance.
    bhkCharacterProxy() :
        unk20(nullptr)
    {
        ++instanceCount;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0x10de660
    void      Unk_2E(bhkCinfo* a_cinfo) override;                 // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;                   // 2F

    ProxyState_10de660 unk20;  // 20

    static std::uint32_t instanceCount;
};
static_assert(sizeof(bhkCharacterProxy) == 0x260, "the allocation size CreateClone requests");
