// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// BGSAIWorldLocationPointRadius, TESForm, TESObjectCELL, TESWorldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// PointRadiusVec3, PointRadiusLoadBuffer, LookupFormByID, LoadGame, LoadDataEndian, ReadFormID, x, y, z, point08, cell18, worldSpace20, radius28, field2C, field30, field31, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();
};

class TESObjectCELL : public TESForm
{
};

class TESWorldSpace : public TESForm
{
};

TESForm* LookupFormByID(std::uint32_t a_formID);  // external: 0x1e5860

struct PointRadiusVec3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(PointRadiusVec3) == 0x0C, "PointRadiusVec3 size");

struct PointRadiusLoadBuffer
{
    void LoadDataEndian(void* a_out, std::uint32_t a_size, std::uint32_t a_unit);  // external: 0x637e70
    void ReadFormID(std::uint32_t* a_outFormID);                                   // external: 0x637ab0
};

// AI world location defined by a 3D point, optional cell/worldspace references, radius, and flags.
class BGSAIWorldLocationPointRadius
{
public:
    void LoadGame(PointRadiusLoadBuffer* a_buf);  // compared: 0x449140

    std::uint8_t    unk00[0x08];   // 00
    PointRadiusVec3 point08;       // 08
    TESObjectCELL*  cell18;        // 18
    TESWorldSpace*  worldSpace20;  // 20
    std::uint32_t   radius28;      // 28
    std::uint32_t   field2C;       // 2C
    std::uint8_t    field30;       // 30
    std::uint8_t    field31;       // 31
};
static_assert(offsetof(BGSAIWorldLocationPointRadius, point08) == 0x08, "BGSAIWorldLocationPointRadius::point08 offset");
static_assert(offsetof(BGSAIWorldLocationPointRadius, cell18) == 0x18, "BGSAIWorldLocationPointRadius::cell18 offset");
static_assert(offsetof(BGSAIWorldLocationPointRadius, worldSpace20) == 0x20, "BGSAIWorldLocationPointRadius::worldSpace20 offset");
static_assert(offsetof(BGSAIWorldLocationPointRadius, radius28) == 0x28, "BGSAIWorldLocationPointRadius::radius28 offset");
static_assert(offsetof(BGSAIWorldLocationPointRadius, field2C) == 0x2C, "BGSAIWorldLocationPointRadius::field2C offset");
static_assert(offsetof(BGSAIWorldLocationPointRadius, field30) == 0x30, "BGSAIWorldLocationPointRadius::field30 offset");
static_assert(offsetof(BGSAIWorldLocationPointRadius, field31) == 0x31, "BGSAIWorldLocationPointRadius::field31 offset");
