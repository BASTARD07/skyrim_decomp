// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona34e90, Sink_a34e90, Target_a34e90, g_data_a34e90, Helper_3b4f20: GUESS(low)
#pragma once

#include <cstdint>

struct Sink_a34e90
{
    virtual void Slot00() = 0;                                                                   // 0x00
    virtual void Slot01() = 0;                                                                   // 0x08
    virtual void Slot02(const char* a_label, std::uint32_t a_value, std::uint32_t a_count) = 0;  // 0x10
};

struct Target_a34e90
{
    void Helper_3b4f20(void* a_ptr, std::uint32_t a_extra);  // 0x3b4f20
};

extern const char g_data_a34e90[];  // rva: 0x19a4130

void Functiona34e90(Sink_a34e90* a_sink, std::uint32_t a_value, Target_a34e90* a_target, void* a_ptr, std::uint32_t a_extra);  // compared: 0xa34e90
