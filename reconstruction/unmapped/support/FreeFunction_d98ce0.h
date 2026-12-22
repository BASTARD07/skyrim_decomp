// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functiond98ce0, RefObj_d98ce0, MgrVtbl_d98ce0, Mgr_d98ce0, g_mgr_3275ae0, Functiond403b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObj_d98ce0
{
    std::uint32_t refCount;  // 00
};

struct Mgr_d98ce0;

struct MgrVtbl_d98ce0
{
    std::uint8_t unk00[0x60];                                 // 00
    void (*release)(Mgr_d98ce0* a_self, RefObj_d98ce0* a_obj); // 60
};
static_assert(offsetof(MgrVtbl_d98ce0, release) == 0x60, "release offset");

struct Mgr_d98ce0
{
    MgrVtbl_d98ce0* vtbl;  // 00
};

extern Mgr_d98ce0* g_mgr_3275ae0;

void Functiond403b0(RefObj_d98ce0* a_obj);
void Functiond98ce0(RefObj_d98ce0* a_obj);  // compared: 0xd98ce0
