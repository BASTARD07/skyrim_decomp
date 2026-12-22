// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations follow the PlayerCharacter_449a30 unit, as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESBoundObject, NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SameWorldspace: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Function449940, Function2ffa40, placedAt, g_minHeightRange20a0298, g_form31df270, g_form31df268, g_minReach9f9e0, g_minReach9f9c8, g_minReacha0280, other, reach, heightRange, minReach, dx, dy, gap00, gap48, objectReference: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESBoundObject;

class TESObjectREFR
{
public:
    bool SameWorldspace(const TESObjectREFR* a_other, bool a_allowParent) const;
    bool Function2ffa40() const;

    bool Function449940(TESObjectREFR* a_other, float a_reach);

    std::uint8_t    gap00[0x40];      // 00
    TESBoundObject* objectReference;  // 40
    std::uint8_t    gap48[0xC];       // 48
    NiPoint3        placedAt;         // 54
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "objectReference offset");
static_assert(offsetof(TESObjectREFR, placedAt) == 0x54, "placedAt offset");

// the least height difference the test tolerates
extern float g_minHeightRange20a0298;

// two base objects with their own least reach, and the least reaches themselves
extern TESBoundObject* g_form31df270;
extern TESBoundObject* g_form31df268;
extern float           g_minReach9f9e0;
extern float           g_minReach9f9c8;
extern float           g_minReacha0280;
