// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6d85b0, Obj6d85b0, SubObj6d85b0, sub58, Helper_723310, a_obj, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SubObj6d85b0;

struct Obj6d85b0
{
    std::uint8_t unk00[0x58];  // 00
    SubObj6d85b0* sub58;  // 58
};
static_assert(offsetof(Obj6d85b0, sub58) == 0x58, "Obj6d85b0::sub58 offset");

std::uint32_t Helper_723310(SubObj6d85b0* a_sub);  // callee at 0x723310
std::uint32_t Function6d85b0(Obj6d85b0* a_obj);  // compared: 0x6d85b0
