// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// BSTreadTransfInterpolator, BSTreadTransfInterpolator::Update1: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTreadTransfInterpolator::unk00, BSTreadTransfInterpolator::lastTime, BSTreadTransfInterpolator::unk14, BSTreadTransfInterpolator::position: GUESS(low)
// BSTreadTransfInterpolator::delta, BSTreadTransfInterpolator::unk2C, BSTreadTransfInterpolator::treadData, TreadData, TreadData::unk00: GUESS(low)
// TreadData::count, TreadData::values, TreadData::unk20, TreadData::flag, SampleTread, NiObjectNET: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class NiObjectNET;

// Tread description read by the update.
struct TreadData
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t count;        // 10
    std::uint32_t unk14;        // 14
    const void*   values;       // 18
    std::uint32_t unk20;        // 20
    std::uint8_t  flag;         // 24
};
static_assert(offsetof(TreadData, count) == 0x10, "count offset");
static_assert(offsetof(TreadData, values) == 0x18, "values offset");
static_assert(offsetof(TreadData, flag) == 0x24, "flag offset");

// Finds the tread position at a_time and updates a_state.
float SampleTread(float a_time, const void* a_values, std::uint32_t a_arg, std::uint32_t a_count,
                  std::uint32_t* a_state, std::uint8_t a_flag);

class BSTreadTransfInterpolator
{
public:
    // Moves the tread to a_time and records the position change, wrapping when time runs backwards.
    bool Update1(float a_time, NiObjectNET* a_target);

    std::uint8_t unk00[0x10];  // 00
    float lastTime;            // 10
    std::uint8_t unk14[0x10];  // 14
    float position;            // 24
    float delta;               // 28
    std::uint32_t unk2C;       // 2C
    TreadData* treadData;      // 30
};
static_assert(offsetof(BSTreadTransfInterpolator, lastTime) == 0x10, "lastTime offset");
static_assert(offsetof(BSTreadTransfInterpolator, position) == 0x24, "position offset");
static_assert(offsetof(BSTreadTransfInterpolator, delta) == 0x28, "delta offset");
static_assert(offsetof(BSTreadTransfInterpolator, unk2C) == 0x2C, "unk2C offset");
static_assert(offsetof(BSTreadTransfInterpolator, treadData) == 0x30, "treadData offset");
