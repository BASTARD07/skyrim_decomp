// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2f62e0, Obj2f62e0::Function2f62e0, Member0_2f62e0, Calleeedf800, local, a_arg1, a_arg2, a_arg3, Local2f62e0, DataA2f62e0, DataA2f62e0::unk00, DataA2f62e0::unk08, DataA2f62e0::unk10, DataA2f62e0::unk18, DataA2f62e0::unk20, DataA2f62e0::unk28, DataA2f62e0::unk30, DataA2f62e0::unk38, DataA2f62e0::unk40, DataA2f62e0::unk48, DataA2f62e0::unk50, DataA2f62e0::unk58, DataA2f62e0::unk60, DataA2f62e0::unk68, DataA2f62e0::unk70, DataA2f62e0::unk78, DataA2f62e0::unk7C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local2f62e0;

struct Member0_2f62e0
{
};

struct Local2f62e0
{

};

struct DataA2f62e0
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
    std::uint32_t unk78;  // 78
    Member0_2f62e0 unk7C;  // 7C
};

void Calleeedf800(Member0_2f62e0*, std::uint64_t, std::uint64_t, Local2f62e0*);  // callee at 0xedf800, declared only

// A partial view of the class that owns the function.
class Obj2f62e0
{
public:
    void Function2f62e0(DataA2f62e0* a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
};
