// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1458c70, Obj1458c70::Function1458c70, Member0_1458c70, Member1_1458c70, Callee1458b60, a_arg1, Obj1458c70::unk00, Obj1458c70::unk08, Obj1458c70::unk0C, Obj1458c70::unk10, DataA1458c70, DataA1458c70::unk00, DataA1458c70::unk08, DataA1458c70::unk0C, DataA1458c70::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1458c70
{
};

struct Member1_1458c70
{
};

struct DataA1458c70
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Member1_1458c70 unk10;  // 10
};

void Callee1458b60(Member0_1458c70*, Member1_1458c70*);  // callee at 0x1458b60, declared only

// A partial view of the class that owns the function.
class Obj1458c70
{
public:
    Obj1458c70& Function1458c70(DataA1458c70* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Member0_1458c70 unk10;  // 10
};
