// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original; written from pinned-image observations, names from the cited sources
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// NiPoint3, NiExtraData, BSBound, BSBound::center, BSBound::extents, NiObjectNET::GetExtraData, NiAVObject, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here
// TESObjectREFR::Function2ef0c0, g_boundExtraDataName332e3b0, g_zeroPoint331c458, g_boundMax31df358: GUESS(low); the names other units give the globals at those RVAs where they exist
#pragma once
#include <cstdint>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08

    NiPoint3() = default;
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    NiPoint3& operator+=(const NiPoint3& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
        z += a_rhs.z;
        return *this;
    }
};

struct BSFixedString
{
    const char* data;
};

class NiExtraData
{
public:
    virtual ~NiExtraData();
    std::uint8_t unk08[0x10];
};

class BSBound : public NiExtraData
{
public:
    NiPoint3 center;   // 18
    NiPoint3 extents;  // 24
};

class NiObjectNET
{
public:
    // GetExtraData: the callee at RVA 0xeeae90
    NiExtraData* GetExtraData(const BSFixedString& key) const;
};

class NiAVObject : public NiObjectNET
{
};

extern const BSFixedString g_boundExtraDataName332e3b0;
extern const NiPoint3      g_zeroPoint331c458;
extern NiPoint3            g_boundMax31df358;

class TESObjectREFR
{
public:
    static NiPoint3 Function2ef0c0(NiAVObject* a_root);
};
