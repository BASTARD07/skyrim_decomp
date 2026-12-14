// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7c6fd0, Obj7c6fd0::Function7c6fd0, a_arg1, a_arg2, a_arg3, a_arg4, DataD7c6fd0, DataD7c6fd0::unk00, DataC7c6fd0, DataC7c6fd0::unk00, DataC7c6fd0::unk08, DataC7c6fd0::unk10, DataC7c6fd0::unk18, DataC7c6fd0::unk20, DataC7c6fd0::unk28, DataC7c6fd0::unk30, DataC7c6fd0::unk38, DataC7c6fd0::unk40, DataC7c6fd0::unk48, DataC7c6fd0::unk50, DataC7c6fd0::unk58, DataC7c6fd0::unk60, DataC7c6fd0::unk68, DataC7c6fd0::unk70, DataC7c6fd0::unk78, DataC7c6fd0::unk80, DataC7c6fd0::unk88, DataC7c6fd0::unk90, DataC7c6fd0::unk98, DataC7c6fd0::unkA0, DataC7c6fd0::unkA8, DataC7c6fd0::unkB0, DataC7c6fd0::unkB8, DataC7c6fd0::unkC0, DataC7c6fd0::unkC8, DataC7c6fd0::unkCC: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataD7c6fd0
{
    std::uint32_t unk00;  // 00
};

struct DataC7c6fd0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint32_t unkC8;  // C8
    std::uint32_t unkCC;  // CC
};

// A partial view of the class that owns the function.
class Obj7c6fd0
{
public:
    DataD7c6fd0* Function7c6fd0(void* a_arg1, void* a_arg2, DataC7c6fd0* a_arg3, DataD7c6fd0* a_arg4) const;
};
