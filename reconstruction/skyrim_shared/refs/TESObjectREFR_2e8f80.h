// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectCELL: EXE_RTTI
// TESObjectREFR::ClampToGround, TESObjectREFR::SetPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// ClampToGround, SetPosition, NiPoint3, x, y, z, OBJ_REFR, data, angle, location, objectReference, parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::Function2bec10, a_x, a_y, a_z, a_pos, a_groundZ, groundZ, unkNN: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESBoundObject;

struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESObjectCELL
{
public:
    bool Function2bec10(const NiPoint3& a_pos, float& a_groundZ);
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3 angle;                   // 08
    NiPoint3 location;                // 14
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    virtual bool ClampToGround();

    void SetPosition(const NiPoint3& a_pos);

    std::uint8_t unk08[0x38];
    // 40
    OBJ_REFR data;
    // 60
    TESObjectCELL* parentCell;
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "parent cell offset");
