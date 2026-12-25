// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1554e90, RefObj_1554e90, Obj_1554e90, refCount, field00, field08, field0c, field10, field14, field18: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObj_1554e90
{
    std::uint8_t unk00[0x8];
    long refCount;
};

static_assert(offsetof(RefObj_1554e90, refCount) == 0x8, "refCount offset");

struct Obj_1554e90
{
    RefObj_1554e90* field00;
    std::uint32_t field08;
    std::uint32_t field0c;
    std::uint32_t field10;
    std::uint32_t field14;
    std::uint8_t field18;
    std::uint8_t unk19[0x7];
};

static_assert(offsetof(Obj_1554e90, field00) == 0x0, "field00 offset");
static_assert(offsetof(Obj_1554e90, field08) == 0x8, "field08 offset");
static_assert(offsetof(Obj_1554e90, field0c) == 0xC, "field0c offset");
static_assert(offsetof(Obj_1554e90, field10) == 0x10, "field10 offset");
static_assert(offsetof(Obj_1554e90, field14) == 0x14, "field14 offset");
static_assert(offsetof(Obj_1554e90, field18) == 0x18, "field18 offset");

Obj_1554e90* Function1554e90(Obj_1554e90* a_dst, const Obj_1554e90* a_src);  // compared: 0x1554e90
