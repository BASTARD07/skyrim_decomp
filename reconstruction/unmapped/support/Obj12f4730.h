// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12f4730, Obj12f4730::Function12f4730, it, Callee12f4280, DataA12f4730, DataA12f4730::unk00, DataA12f4730::unk08, DataA12f4730::unk10, DataA12f4730::unk18, DataA12f4730::unk20, DataA12f4730::unk28, DataA12f4730::unk30, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA12f4730;

struct DataA12f4730
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};

void Callee12f4280(DataA12f4730*);  // callee at 0x12f4280, declared only

// A partial view of the class that owns the function.
class Obj12f4730
{
public:
    void Function12f4730(DataA12f4730* a_arg1, DataA12f4730* a_arg2);
};
