// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functiona02570, ObjVtbl_a02570, Obj_a02570, g_data_1995af0, Function69d450: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_a02570;

struct ObjVtbl_a02570
{
    std::uint8_t unk00[0x10];                                                                       // 00
    void (*dispatch)(Obj_a02570* a_self, const void* a_data, std::uint32_t a_val, std::uint32_t a_kind); // 10
};
static_assert(offsetof(ObjVtbl_a02570, dispatch) == 0x10, "dispatch offset");

struct Obj_a02570
{
    ObjVtbl_a02570* vtbl;  // 00
};

extern const std::uint8_t g_data_1995af0;

void Function69d450(void* a_ctx, void* a_target, std::uint8_t a_flag);
void Functiona02570(
    Obj_a02570* a_self,
    std::uint32_t a_val,
    void* a_ctx,
    void* a_target,
    bool a_flag);  // compared: 0xa02570
