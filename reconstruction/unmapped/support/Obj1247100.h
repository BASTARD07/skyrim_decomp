// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1247100, Obj1247100::Function1247100, Member0_1247100, Member1_1247100, Callee1249580, a_arg1, Obj1247100::unk00, Obj1247100::unk04, Obj1247100::unk08, Obj1247100::unk0C, Obj1247100::unk10, Obj1247100::unk14, Obj1247100::unk18, DataA1247100, DataA1247100::unk00, DataA1247100::unk04, DataA1247100::unk08, DataA1247100::unk0C, DataA1247100::unk10, DataA1247100::unk14, DataA1247100::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1247100;

struct Member0_1247100
{
};

struct Member1_1247100
{
};

struct DataA1247100
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    Member0_1247100 unk18;  // 18
};

void Callee1249580(Member0_1247100*, Member1_1247100*, DataA1247100*);  // callee at 0x1249580, declared only

// A partial view of the class that owns the function.
class Obj1247100
{
public:
    Obj1247100& Function1247100(DataA1247100* a_arg1);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    Member1_1247100 unk18;  // 18
};
