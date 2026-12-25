// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function901d0, Obj901d0, g_obj_901d0, Helper_ef8a30, unk00: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Obj901d0
{
    std::uint32_t unk00;
};

extern Obj901d0 g_obj_901d0;

void Helper_ef8a30(Obj901d0* a_obj, float a_p1, float a_p2, float a_p3, float a_p4);  // callee at 0xef8a30
void Function901d0();  // compared: 0x901d0
