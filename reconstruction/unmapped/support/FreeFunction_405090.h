// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Outer_405090, Holder_405090, Base1_405090, Base2_405090, Mid_405090, Function405090, g_table_405090, g_default_405090, unk00, unk08, unk10, unk18, unk2C, a_outer, base, flags: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

// First base subobject preceding Base2_405090 inside Mid_405090.
struct Base1_405090
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Base1_405090) == 0x20, "Base1_405090 size");

// Second base subobject carrying the packed table index bits at offset 0x2C.
struct Base2_405090
{
    std::uint8_t  unk00[0x2C];  // 00
    std::uint32_t unk2C;        // 2C
};
static_assert(offsetof(Base2_405090, unk2C) == 0x2C, "Base2_405090::unk2C offset");

// Combined object referenced by Holder_405090::unk10.
struct Mid_405090 : Base1_405090, Base2_405090
{
};

// Intermediate holder pointing to Mid_405090 at offset 0x10.
struct Holder_405090
{
    std::uint8_t unk00[0x10];  // 00
    Mid_405090*  unk10;        // 10
};
static_assert(offsetof(Holder_405090, unk10) == 0x10, "Holder_405090::unk10 offset");

// Top-level parameter object pointing to Holder_405090 at offset 0x18.
struct Outer_405090
{
    std::uint8_t   unk00[0x18];  // 00
    Holder_405090* unk18;        // 18
};
static_assert(offsetof(Outer_405090, unk18) == 0x18, "Outer_405090::unk18 offset");

extern const float g_table_405090[32];
extern const float g_default_405090;

// Returns a table value indexed by bits [8..12] of the inner subobject, or g_default_405090 when null.
float Function405090(const Outer_405090* a_outer);  // compared: 0x405090
