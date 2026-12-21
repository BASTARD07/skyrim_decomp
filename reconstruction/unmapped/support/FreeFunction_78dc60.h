// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function78dc60, SourceRef78dc60, Player78dc60, gPlayer78dc60, kLevelScale78dc60, kLevelBias78dc60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SourceRef78dc60
{
    std::uint32_t* valuePtr;  // 00
};
static_assert(offsetof(SourceRef78dc60, valuePtr) == 0x00, "SourceRef78dc60::valuePtr offset");

struct Player78dc60
{
    std::uint16_t GetLevel();
};

extern Player78dc60* gPlayer78dc60;
extern const float kLevelScale78dc60;
extern const float kLevelBias78dc60;

void Function78dc60(const SourceRef78dc60* a_source, std::uint32_t* a_outValue, float* a_outScaledLevel);  // compared: 0x78dc60
