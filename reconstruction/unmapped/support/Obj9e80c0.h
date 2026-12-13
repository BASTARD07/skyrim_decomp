// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9e80c0, Obj9e80c0::Function9e80c0, Member0_9e80c0, Callee9f6290, Member1_9e80c0, local, a_arg1, Obj9e80c0::unk00, Obj9e80c0::unk08, Obj9e80c0::unk09, Obj9e80c0::unk0A, Obj9e80c0::unk0C, Obj9e80c0::unk10, Obj9e80c0::unk18, Obj9e80c0::unk20, Obj9e80c0::unk28, Obj9e80c0::unk30, Obj9e80c0::unk38, Local9e80c0, Local9e80c0::unk00, DataA9e80c0, DataA9e80c0::unk00, DataA9e80c0::unk08, DataA9e80c0::unk10, DataA9e80c0::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local9e80c0;

struct Member0_9e80c0
{
};

struct Member1_9e80c0
{
};

struct Local9e80c0
{
    std::uint32_t unk00;  // 00
};

struct DataA9e80c0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};

void Callee9f6290(void*, Local9e80c0*);  // callee at 0x9f6290, declared only

// A partial view of the class that owns the function.
class Obj9e80c0
{
public:
    void Function9e80c0(DataA9e80c0* a_arg1);

    std::uint64_t unk00;  // 00
    Member1_9e80c0 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member0_9e80c0 unk38;  // 38
};
