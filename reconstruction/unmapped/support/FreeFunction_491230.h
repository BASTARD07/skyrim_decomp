// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function491230, ObjVtbl_491230, Obj_491230, Function1536e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_491230;

struct ObjVtbl_491230
{
    std::uint8_t unk000[0x2E0];                                   // 000
    void (*slot5C)(Obj_491230* a_self, std::uint32_t a_value);    // 2E0
};
static_assert(offsetof(ObjVtbl_491230, slot5C) == 0x2E0, "slot5C offset");

struct Obj_491230
{
    ObjVtbl_491230* vtbl;  // 00
};

std::uint32_t Function1536e0(void* a_arg);
void Function491230(Obj_491230* a_self, void* a_arg);  // compared: 0x491230
