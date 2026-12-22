// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function573d00, SysUtil_573d00, g_savedPtr_573d00, GetSysUtil_573d00, Callback_573e80, FinishSysUtil_573d00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SysUtil_573d00
{
    std::uint8_t unk00[0x100];  // 000
    void (*callback100)();      // 100
};
static_assert(offsetof(SysUtil_573d00, callback100) == 0x100, "callback100 offset");

extern void* g_savedPtr_573d00;

SysUtil_573d00* GetSysUtil_573d00();                // external: 0x1598ef0
void Callback_573e80();                             // external: 0x573e80
void FinishSysUtil_573d00(SysUtil_573d00* a_util);  // external: 0x1599430

void Function573d00(void* a_value);  // compared: 0x573d00
