// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// SPDX-License-Identifier: CC0-1.0
// Function1519cc0, ShaderProp_1519cc0, g_flag_20d6ce8: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct ShaderProp_1519cc0
{
    std::uint8_t unk00[0x38];  // 00
    std::uint64_t flags;       // 38
};

extern bool g_flag_20d6ce8;

std::uint32_t Function1519cc0(const ShaderProp_1519cc0* a_prop, void* a_unused);  // compared: 0x1519cc0
