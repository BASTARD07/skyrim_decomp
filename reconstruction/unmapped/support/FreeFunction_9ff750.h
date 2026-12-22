// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function9ff750, Sink_9ff750, TargetVtbl_9ff750, g_data_9ff750: GUESS(low)
#pragma once

#include <cstdint>

struct Sink_9ff750
{
    virtual void Slot00() = 0;                                                                   // 0x00
    virtual void Slot01() = 0;                                                                   // 0x08
    virtual void Slot02(const char* a_label, std::uint32_t a_value, std::uint32_t a_count) = 0;  // 0x10
};

struct TargetVtbl_9ff750
{
    void (*slots[251])();                                                                 // 0x000..0x7D0
    void (*slot251)(TargetVtbl_9ff750* const* a_self, void* a_ptr, std::uint32_t a_flag); // 0x7D8
};

extern const char g_data_9ff750[];  // rva: 0x1994fe8

void Function9ff750(Sink_9ff750* a_sink, std::uint32_t a_value, TargetVtbl_9ff750* const* a_target, void* a_ptr);  // compared: 0x9ff750
