// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7375e0, Obj7375e0::Function7375e0, Member0_7375e0, Callee644ca0, local, Obj7375e0::unk00, Obj7375e0::unk08, Obj7375e0::unk10, Obj7375e0::unk11, Obj7375e0::unk12, Obj7375e0::unk14, Obj7375e0::unk18, Obj7375e0::unk20, Obj7375e0::unk28, Obj7375e0::unk30, Obj7375e0::unk38, Obj7375e0::unk40, Obj7375e0::unk48, Obj7375e0::unk50, Obj7375e0::unk58, Obj7375e0::unk60, Obj7375e0::unk68, Obj7375e0::unk70, Local7375e0, Member1_7375e0, Local7375e0::unk00, Local7375e0::unk08, PtrA7375e0, PtrA7375e0::unk00, PtrA7375e0::unk08, PtrA7375e0::unk10, PtrA7375e0::unk18, PtrA7375e0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local7375e0;
struct PtrA7375e0;

struct Member0_7375e0
{
};

struct Member1_7375e0
{
};

struct Local7375e0
{
    Member1_7375e0* unk00;  // 00
    std::uint32_t unk08;  // 08
};

struct PtrA7375e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member1_7375e0 unk20;  // 20
};

void Callee644ca0(Member0_7375e0*, Local7375e0*);  // callee at 0x644ca0, declared only

// A partial view of the class that owns the function.
class Obj7375e0
{
public:
    void Function7375e0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_7375e0 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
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
    PtrA7375e0* unk70;  // 70
};
