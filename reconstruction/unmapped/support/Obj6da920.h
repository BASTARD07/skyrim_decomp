// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6da920, Obj6da920::Function6da920, Member0_6da920, Callee5d0ff0, a_arg1, Obj6da920::unk00, Obj6da920::unk08, Obj6da920::unk10, Obj6da920::unk18, PtrA6da920, PtrA6da920::unk00, PtrA6da920::unk08, PtrA6da920::unk10, PtrA6da920::unk18, PtrA6da920::unk20, PtrA6da920::unk28, PtrA6da920::unk30, PtrA6da920::unk38, PtrA6da920::unk40, PtrA6da920::unk48, PtrA6da920::unk50, PtrA6da920::unk58, PtrA6da920::unk60, PtrA6da920::unk68, PtrA6da920::unk70, PtrA6da920::unk78, PtrA6da920::unk80, PtrA6da920::unk88, PtrA6da920::unk90, PtrA6da920::unk98, PtrA6da920::unkA0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA6da920;

struct Member0_6da920
{
};

struct PtrA6da920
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
    Member0_6da920 unkA0;  // A0
};

void Callee5d0ff0(Member0_6da920*, std::uint64_t, void*, std::uint32_t, std::uint8_t);  // callee at 0x5d0ff0, declared only

// A partial view of the class that owns the function.
class Obj6da920
{
public:
    std::uint32_t Function6da920(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA6da920* unk10;  // 10
    void* unk18;  // 18
};
