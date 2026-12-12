// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4a25c0, Obj4a25c0::Function4a25c0, Member0_4a25c0, Member1_4a25c0, Callee3ae7d0, value, a_arg1, Obj4a25c0::unk00, Obj4a25c0::unk08, Obj4a25c0::unk0C, Obj4a25c0::unk10, DataA4a25c0, DataA4a25c0::unk00, DataA4a25c0::unk08, DataA4a25c0::unk0C, DataA4a25c0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_4a25c0
{
};

struct Member1_4a25c0
{
};

struct DataA4a25c0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Member1_4a25c0 unk10;  // 10
};

void Callee3ae7d0(Member0_4a25c0*, Member1_4a25c0*);  // callee at 0x3ae7d0, declared only

// A partial view of the class that owns the function.
class Obj4a25c0
{
public:
    std::uint32_t Function4a25c0(DataA4a25c0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Member0_4a25c0 unk10;  // 10
};
