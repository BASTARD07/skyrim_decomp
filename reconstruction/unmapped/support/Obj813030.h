// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj813030, Obj813030::Function813030, Member0_813030, Member1_813030, Callee11df5a0, a_arg1, Obj813030::unk00, Obj813030::unk01, Obj813030::unk02, Obj813030::unk03, DataA813030, DataA813030::unk00, DataA813030::unk08, DataA813030::unk0A, DataA813030::unk0C, DataA813030::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_813030
{
};

struct Member1_813030
{
};

struct DataA813030
{
    void* unk00;  // 00
    std::uint16_t unk08;  // 08
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint16_t unk10;  // 10
};

std::uint8_t Callee11df5a0(void*, std::uint32_t, std::uint32_t, Member0_813030*, Member1_813030*);  // callee at 0x11df5a0, declared only

// A partial view of the class that owns the function.
class Obj813030
{
public:
    Obj813030& Function813030(DataA813030* a_arg1);

    std::uint8_t unk00;  // 00
    Member0_813030 unk01;  // 01
    Member1_813030 unk02;  // 02
    std::uint8_t unk03;  // 03
};
