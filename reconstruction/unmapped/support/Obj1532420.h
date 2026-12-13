// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1532420, Obj1532420::Function1532420, g_unk1532420_0, g_unk1532420_1, Member0_1532420, Member1_1532420, Callee100db20, g_unk1532420_2, Member2_1532420, Obj1532420::unk00, Obj1532420::unk08, Obj1532420::unk10, Obj1532420::unk18, Obj1532420::unk20, Obj1532420::unk28, Obj1532420::unk30, Obj1532420::unk38, Obj1532420::unk40, Obj1532420::unk48, Obj1532420::unk50, Obj1532420::unk58, Obj1532420::unk60, Obj1532420::unk68, Obj1532420::unk70, Obj1532420::unk78, Obj1532420::unk80: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1532420
{
};

struct Member1_1532420
{
};

struct Member2_1532420
{
};

extern Member0_1532420 g_unk1532420_0;
extern Member1_1532420 g_unk1532420_1;
extern Member2_1532420 g_unk1532420_2;

std::uint64_t Callee100db20(Member0_1532420*, std::uint32_t, void*, std::uint32_t, std::uint32_t);  // callee at 0x100db20, declared only

// A partial view of the class that owns the function.
class Obj1532420
{
public:
    void Function1532420();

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
};
