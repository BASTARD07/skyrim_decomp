// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5d44b0, Obj5d44b0::Function5d44b0, a_arg1, Obj5d44b0::unk00, Obj5d44b0::unk08, Obj5d44b0::unk10, DataA5d44b0, DataA5d44b0::unk00, DataA5d44b0::unk08, DataA5d44b0::unk10, DataA5d44b0::unk18, DataA5d44b0::unk20, DataA5d44b0::unk28, DataA5d44b0::unk30, DataA5d44b0::unk38, DataA5d44b0::unk40, DataA5d44b0::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA5d44b0;

struct DataA5d44b0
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
};

// A partial view of the class that owns the function.
class Obj5d44b0
{
public:
    std::uint32_t Function5d44b0(DataA5d44b0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    DataA5d44b0* unk10;  // 10
};
