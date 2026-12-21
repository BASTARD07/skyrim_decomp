// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSMultiStreamInstanceTriShape, BSMultiStreamInstanceTriShape::AddInstances, BSMultiStreamInstanceTriShape::groupAlloc, BSMultiStreamInstanceTriShape::instanceCount, BSMultiStreamInstanceTriShape::instanceSize: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiStreamInstanceTriShape::unk08, unk198, unk19C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSMultiStreamInstanceTriShape
{
public:
    virtual ~BSMultiStreamInstanceTriShape();  // 00
    virtual void AddInstances(std::uint32_t a_numInstances, const std::uint16_t* a_instanceData);  // compared: 0xfe27c0

    std::uint8_t   unk08[0x180];   // 08
    std::uint16_t* groupAlloc;     // 188
    std::uint32_t  instanceCount;  // 190
    std::uint32_t  instanceSize;   // 194
    std::uint32_t  unk198;         // 198
    std::uint32_t  unk19C;         // 19C
};
static_assert(sizeof(BSMultiStreamInstanceTriShape) == 0x1A0, "BSMultiStreamInstanceTriShape size");
static_assert(offsetof(BSMultiStreamInstanceTriShape, groupAlloc) == 0x188, "groupAlloc offset");
static_assert(offsetof(BSMultiStreamInstanceTriShape, instanceCount) == 0x190, "instanceCount offset");
static_assert(offsetof(BSMultiStreamInstanceTriShape, instanceSize) == 0x194, "instanceSize offset");
