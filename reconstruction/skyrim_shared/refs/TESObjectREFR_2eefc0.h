// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; CrashLogger PDB names).
// Code origin: original stand-in declarations for this unit; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESBoundObject, NiAVObject, NiObjectNET, NiExtraData, BSBound, NiPoint3, BSFixedString, LOADED_REF_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::loadedData, LOADED_REF_DATA::data3D, BSBound::center, BSBound::extents, NiObjectNET::GetExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetBoundMax_1402948D0: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Get3D2eefc0, TESBoundObject::GetBoundMax277a40, g_bbxName14332e3b0, g_boundMax1431df358, g_cachedRef_tls_0x5f8, g_cached3D_tls_0x5f0, unk*, TESObjectREFR::objectReference: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(const NiPoint3& rhs) : x(rhs.x), y(rhs.y), z(rhs.z) {}
    NiPoint3& operator=(const NiPoint3& rhs)
    {
        x = rhs.x;
        y = rhs.y;
        z = rhs.z;
        return *this;
    }
    NiPoint3& operator+=(const NiPoint3& rhs)
    {
        x += rhs.x;
        y += rhs.y;
        z += rhs.z;
        return *this;
    }

    float x;
    float y;
    float z;
};

class BSFixedString
{
public:
    const char* data;
};

class NiExtraData
{
public:
    virtual ~NiExtraData();

    // 08
    std::uint8_t unk08[0x10];
};

class BSBound : public NiExtraData
{
public:
    // 18
    NiPoint3 center;
    // 24
    NiPoint3 extents;
};
static_assert(offsetof(BSBound, extents) == 0x24, "BSBound extents offset");

class NiObjectNET
{
public:
    NiExtraData* GetExtraData(const BSFixedString& name) const;
};

class NiAVObject : public NiObjectNET
{
};

struct LOADED_REF_DATA
{
    // 00
    std::uint8_t unk00[0x68];
    // 68
    NiAVObject* data3D;
};

class TESBoundObject
{
public:
    NiPoint3 GetBoundMax277a40() const;
};

class TESObjectREFR;

// The reference whose 3D is cached for this thread, and that 3D.
extern __declspec(thread) TESObjectREFR* g_cachedRef_tls_0x5f8;
extern __declspec(thread) NiAVObject* g_cached3D_tls_0x5f0;

// "BBX", the bound extra data name.
extern BSFixedString g_bbxName14332e3b0;
// Scratch result of the bound query.
extern NiPoint3 g_boundMax1431df358;

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    NiAVObject* Get3D2eefc0() const
    {
        if (this == g_cachedRef_tls_0x5f8) {
            return g_cached3D_tls_0x5f0;
        }
        return loadedData ? loadedData->data3D : nullptr;
    }

    NiPoint3 GetBoundMax_1402948D0() const;

    // 08
    std::uint8_t unk08[0x38];
    // 40
    TESBoundObject* objectReference;
    // 48
    std::uint8_t unk48[0x20];
    // 68
    LOADED_REF_DATA* loadedData;
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "objectReference offset");
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "loadedData offset");
