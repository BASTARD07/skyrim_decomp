// Source exposure: mixed (this project's unit for 0x17ffd0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// BGSLoadGameBuffer_8dc7e0, SavedPlace_8dc7e0, SavedTime_8dc7e0, SavedState_8dc7e0: GUESS(low) STANDIN
// LoadDataEndian, a_data, a_size, a_swapSize, LoadPackedSize, a_buffer, a_handle, LoadGame, unk00, handle, unk04, place, unk20, time, unk28, others, Construct, a_first, a_count, left, SetSize, a_array, done, count, i, entry: GUESS(low)
// LoadReferenceHandle17a940: GUESS(low); the name that the merged FleePackage_7bb4b0.h gives it
// KeyArray_17ffd0, ArrayKey_17ffd0, keys, key, size, capacity, Allocate, Reallocate: from the included headers, labelled there
#pragma once

#include "KeyArray_17ffd0.h"

#include <cstdint>

class BGSLoadGameBuffer_8dc7e0
{
public:
    void          LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70
    std::uint32_t LoadPackedSize();                                                              // callee at 0x637e10
};

bool LoadReferenceHandle17a940(BGSLoadGameBuffer_8dc7e0* a_buffer, std::uint32_t* a_handle);  // callee at 0x17a940

// Two parts of the state that load themselves. The merged CombatAreaRadius_80ec40.h and CombatTargetSelectorStandard_862200.h call the same functions.
struct SavedPlace_8dc7e0
{
    void LoadGame(BGSLoadGameBuffer_8dc7e0* a_buffer);  // callee at 0x2a10c0

    std::uint64_t unk00[3];  // 00
};

struct SavedTime_8dc7e0
{
    void LoadGame(BGSLoadGameBuffer_8dc7e0* a_buffer);  // callee at 0x736f20

    std::uint32_t unk00;  // 00
};

// guess: what one combat state has saved: a reference, a place, a time and further references with a number each.
class SavedState_8dc7e0
{
public:
    void LoadGame(BGSLoadGameBuffer_8dc7e0* a_buffer);  // compared: 0x8dc7e0

    std::uint32_t      handle;  // 00
    std::uint32_t      unk04;   // 04
    SavedPlace_8dc7e0  place;   // 08
    std::uint32_t      unk20;   // 20
    SavedTime_8dc7e0   time;    // 24
    std::uint64_t      unk28;   // 28
    KeyArray_17ffd0<1> others;  // 30; the key is the handle of a reference
};
