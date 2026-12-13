// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4b6b40, Obj4b6b40::Function4b6b40, g_unk4b6b40_0, Member0_4b6b40, Callee1a53d0, local, a_arg1, Obj4b6b40::unk00, Obj4b6b40::unk08, Obj4b6b40::unk10, Obj4b6b40::unk18, Obj4b6b40::unk20, Obj4b6b40::unk28, Obj4b6b40::unk30, Local4b6b40, Local4b6b40::unk00, PtrA4b6b40, PtrA4b6b40::unk00, PtrA4b6b40::unk08, PtrA4b6b40::unk10, PtrA4b6b40::unk18, PtrA4b6b40::unk20, PtrA4b6b40::unk28, PtrA4b6b40::unk30, PtrA4b6b40::unk38, PtrA4b6b40::unk40, PtrA4b6b40::unk48, PtrA4b6b40::unk50, PtrA4b6b40::unk58, PtrA4b6b40::unk60, PtrA4b6b40::unk68, PtrA4b6b40::unk70, PtrA4b6b40::unk78, PtrA4b6b40::unk80, PtrA4b6b40::unk88, PtrA4b6b40::unk90, PtrA4b6b40::unk98, PtrA4b6b40::unkA0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local4b6b40;
struct PtrA4b6b40;

struct Member0_4b6b40
{
};

struct Local4b6b40
{
    float unk00;  // 00
};

struct PtrA4b6b40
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
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    Member0_4b6b40 unkA0;  // A0
};

extern std::uint64_t g_unk4b6b40_0;

void Callee1a53d0(std::uint64_t, Member0_4b6b40*, Local4b6b40*);  // callee at 0x1a53d0, declared only

// A partial view of the class that owns the function.
class Obj4b6b40
{
public:
    float Function4b6b40(float a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    PtrA4b6b40* unk28;  // 28
    float unk30;  // 30
};
