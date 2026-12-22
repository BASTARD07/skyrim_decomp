// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13d6af0, Obj_13d6af0, gId_13d6af0, CheckState_13d6af0, QueryCount_13d6af0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_13d6af0
{
    std::uint8_t unk00[0x217C0];  // 00
    std::uint8_t flag217C0;       // 217C0
};
static_assert(offsetof(Obj_13d6af0, flag217C0) == 0x217C0, "Obj_13d6af0::flag217C0 offset");

extern std::uint32_t gId_13d6af0;

bool CheckState_13d6af0(Obj_13d6af0* a_obj);
std::int32_t QueryCount_13d6af0(std::uint32_t a_id);

bool Function13d6af0(Obj_13d6af0* a_obj);  // compared: 0x13d6af0
