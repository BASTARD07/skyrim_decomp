// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondcfbe0, ObjDcfbe0, ObjDcfbe0::vptr00, ObjDcfbe0::unk08, ObjDcfbe0::vptr20, InitBaseD16080, g_vtableAdcfbe0, g_vtableBdcfbe0, a_obj, a_arg, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ObjDcfbe0
{
    const void* const* vptr00;  // 00
    std::uint8_t unk08[0x18];   // 08
    const void* const* vptr20;  // 20
};
static_assert(offsetof(ObjDcfbe0, vptr20) == 0x20, "vptr20 offset");

void InitBaseD16080(ObjDcfbe0* a_obj, void* a_arg, std::uint32_t a_flag);

extern const void* const g_vtableAdcfbe0[];
extern const void* const g_vtableBdcfbe0[];

ObjDcfbe0* Functiondcfbe0(ObjDcfbe0* a_obj, void* a_arg);  // compared: 0xdcfbe0
