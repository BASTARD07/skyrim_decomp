// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESPackage, NiPoint3, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackage::GetSearchLocationCoord: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, packageLocation, GetCurrentLocation, GetOwnLocation, GetOtherLocation: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08

    // Copy the three components one by one.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class TESPackage
{
public:
    virtual ~TESPackage();  // 00
    NiPoint3 GetSearchLocationCoord(Actor* a_actor);  // compared: 0x49b280
    void* GetCurrentLocation();
    NiPoint3 GetOwnLocation(Actor* a_actor);
    NiPoint3 GetOtherLocation(Actor* a_actor);

    std::uint8_t unk08[0x30];  // 08
    void* packageLocation;  // 38
};
static_assert(offsetof(TESPackage, packageLocation) == 0x38, "packageLocation offset");
