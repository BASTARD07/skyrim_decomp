// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0x10042e0 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// BSLagBoneController: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLagBoneController::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTimeController::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// LagVec4, LagVec3, NiTimeController, g_lagInitVec4, g_lagZeroVec3: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct LagVec4
{
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(LagVec4) == 0x10, "LagVec4 size");

struct LagVec3
{
    float x;
    float y;
    float z;
};

extern const LagVec4 g_lagInitVec4;  // external
extern const LagVec3 g_lagZeroVec3;  // external

class NiTimeController
{
public:
    NiTimeController();  // external
    virtual ~NiTimeController();  // 00

    std::uint8_t unknown08[0x40];  // 08
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

class BSLagBoneController : public NiTimeController
{
public:
    BSLagBoneController();  // compared: 0x10042e0

    LagVec4 vec48;    // 48
    LagVec3 vec58;    // 58
    float value64;    // 64
    float value68;    // 68
    float value6C;    // 6C
};
static_assert(offsetof(BSLagBoneController, vec48) == 0x48, "vec48 offset");
static_assert(offsetof(BSLagBoneController, vec58) == 0x58, "vec58 offset");
static_assert(offsetof(BSLagBoneController, value64) == 0x64, "value64 offset");
static_assert(offsetof(BSLagBoneController, value68) == 0x68, "value68 offset");
static_assert(offsetof(BSLagBoneController, value6C) == 0x6C, "value6C offset");
