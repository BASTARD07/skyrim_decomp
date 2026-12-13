// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9809f0, Obj9809f0::Function9809f0, Member0_9809f0, Callee2fe580, a_arg1, Obj9809f0::unk00, Obj9809f0::unk08, Obj9809f0::unk10, Obj9809f0::unk18, DataA9809f0, DataA9809f0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_9809f0
{
};

struct DataA9809f0
{
    std::uint64_t unk00;  // 00
};

void Callee2fe580(std::uint64_t, Member0_9809f0*, std::uint32_t);  // callee at 0x2fe580, declared only

// A partial view of the class that owns the function.
class Obj9809f0
{
public:
    bool Function9809f0(DataA9809f0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_9809f0 unk18;  // 18
};
