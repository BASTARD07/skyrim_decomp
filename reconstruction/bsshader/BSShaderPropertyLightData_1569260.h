// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderPropertyLightData, BSLight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderPropertyLightData::RemoveLight, lights, lightListFence, activeLightMask, lightListChanged, BSTArray::RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24)
// LightPointerArrayStorage, LightPointerArraySize, data, capacity, base, size, unk04, unk0C, unk21: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSLight;

// The size base of the light pointer array; the shared helper at 0xce0980 shifts trailing entries.
struct LightPointerArraySize
{
    void RemoveElements(void* a_data, std::uint32_t a_first, std::uint32_t a_last, std::uint32_t a_count, std::uint32_t a_stride);

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(LightPointerArraySize) == 0x8, "LightPointerArraySize size");

// Storage for the array of active BSLight pointers.
struct LightPointerArrayStorage
{
    BSLight** data;          // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    LightPointerArraySize base;  // 10
};
static_assert(sizeof(LightPointerArrayStorage) == 0x18, "LightPointerArrayStorage size");
static_assert(offsetof(LightPointerArrayStorage, base) == 0x10, "LightPointerArrayStorage::base offset");

class BSShaderPropertyLightData
{
public:
    // Removes a light from the list when not fenced and marks the light list changed.
    void RemoveLight(BSLight* a_light);  // compared: 0x1569260

    LightPointerArrayStorage lights;  // 00
    std::uint32_t lightListFence;     // 18
    std::uint32_t activeLightMask;    // 1C
    bool lightListChanged;            // 20
    std::uint8_t unk21[7];            // 21
};
static_assert(sizeof(BSShaderPropertyLightData) == 0x28, "BSShaderPropertyLightData size");
static_assert(offsetof(BSShaderPropertyLightData, lightListFence) == 0x18, "BSShaderPropertyLightData::lightListFence offset");
static_assert(offsetof(BSShaderPropertyLightData, activeLightMask) == 0x1C, "BSShaderPropertyLightData::activeLightMask offset");
static_assert(offsetof(BSShaderPropertyLightData, lightListChanged) == 0x20, "BSShaderPropertyLightData::lightListChanged offset");
