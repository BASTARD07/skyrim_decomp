// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona002e0, Targeta002e0, g_mgr31a42f8, g_data1995358, Callee6dce10, Slot00, Slot08, Slot10: GUESS(low)
#pragma once

#include <cstdint>

extern void* g_mgr31a42f8;                // external: 0x31a42f8
extern const std::uint8_t g_data1995358;  // external: 0x1995358
extern void Callee6dce10(void* a_mgr, void* a_ctx, void* a_target);  // external: 0x6dce10

class Targeta002e0
{
public:
    virtual void Slot00();                                                              // 00
    virtual void Slot08();                                                              // 08
    virtual void Slot10(const void* a_data, std::uint32_t a_val, std::uint32_t a_mode); // 10
};

void Functiona002e0(Targeta002e0* a_obj, std::uint32_t a_val, void* a_ctx, void* a_target);  // compared: 0xa002e0
