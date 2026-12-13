// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1458c40, Obj1458c40::Function1458c40, Member0_1458c40, Member1_1458c40, Callee1458a80, a_arg1, Obj1458c40::unk00, Obj1458c40::unk08, Obj1458c40::unk0C, Obj1458c40::unk10, DataA1458c40, DataA1458c40::unk00, DataA1458c40::unk08, DataA1458c40::unk0C, DataA1458c40::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1458c40
{
};

struct Member1_1458c40
{
};

struct DataA1458c40
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Member1_1458c40 unk10;  // 10
};

void Callee1458a80(Member0_1458c40*, Member1_1458c40*);  // callee at 0x1458a80, declared only

// A partial view of the class that owns the function.
class Obj1458c40
{
public:
    Obj1458c40& Function1458c40(DataA1458c40* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Member0_1458c40 unk10;  // 10
};
