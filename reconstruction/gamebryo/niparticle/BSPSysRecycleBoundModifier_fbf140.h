// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysRecycleBoundModifier, BSPSysRecycleBoundModifier::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiPSysModifier, NiPoint3, NiPSysModifier::IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// boundOffset, boundExtent, unknown08: GUESS(low)
// Origin note: NiPoint3::operator== is a trivial three-component equality helper
// written from the pinned image listing without consulting external bodies.
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08

    bool operator==(const NiPoint3& a_rhs) const
    {
        return x == a_rhs.x && y == a_rhs.y && z == a_rhs.z;
    }
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class NiObject
{
public:
    virtual ~NiObject();
};

class NiPSysModifier : public NiObject
{
public:
    virtual bool IsEqual(NiObject* a_object);  // external: 0xfa1140

    std::uint8_t unknown08[0x28];  // 08
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

class BSPSysRecycleBoundModifier : public NiPSysModifier
{
public:
    virtual bool IsEqual(NiObject* a_object) override;  // compared: 0xfbf140

    NiPoint3 boundOffset;  // 30
    NiPoint3 boundExtent;  // 3C
};
static_assert(offsetof(BSPSysRecycleBoundModifier, boundOffset) == 0x30, "BSPSysRecycleBoundModifier::boundOffset offset");
static_assert(offsetof(BSPSysRecycleBoundModifier, boundExtent) == 0x3C, "BSPSysRecycleBoundModifier::boundExtent offset");
