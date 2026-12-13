// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7bc520, Obj7bc520::Function7bc520, g_unk7bc520_0, a_arg1, Obj7bc520::unk00, Obj7bc520::unk08, Obj7bc520::unk10, Obj7bc520::unk18, Obj7bc520::unk20, Obj7bc520::unk28, Obj7bc520::unk2C, Obj7bc520::unk30, Obj7bc520::unk38, DataA7bc520, DataA7bc520::unk00, PtrA7bc520, PtrA7bc520::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA7bc520;
struct PtrA7bc520;

struct DataA7bc520
{
    std::uint32_t unk00;  // 00
};

struct PtrA7bc520
{
    std::uint32_t unk00;  // 00
};

extern std::uint32_t g_unk7bc520_0;

// A partial view of the class that owns the function.
class Obj7bc520
{
public:
    DataA7bc520* Function7bc520(DataA7bc520* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrA7bc520* unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint32_t unk38;  // 38
};
