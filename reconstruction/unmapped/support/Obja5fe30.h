// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja5fe30, Obja5fe30::Functiona5fe30, Callee3d0390, g_unka5fe30_0, Member0_a5fe30, Callee9cf6e0, g_unka5fe30_1, a_arg1, a_arg2, DataBa5fe30, DataBa5fe30::unk00, DataBa5fe30::unk08, DataBa5fe30::unk10, DataBa5fe30::unk14, DataBa5fe30::unk18, DataBa5fe30::unk20, DataBa5fe30::unk28, DataBa5fe30::unk30, DataBa5fe30::unk38, DataBa5fe30::unk40, DataBa5fe30::unk48, DataBa5fe30::unk50, DataBa5fe30::unk58, DataBa5fe30::unk60, DataBa5fe30::unk68, DataBa5fe30::unk70, DataBa5fe30::unk78, DataBa5fe30::unk80, DataBa5fe30::unk88, DataBa5fe30::unk90, DataBa5fe30::unk98, DataBa5fe30::unkA0, DataBa5fe30::unkA8, DataBa5fe30::unkB0, DataBa5fe30::unkB8, DataBa5fe30::unkC0, DataBa5fe30::unkC8, DataBa5fe30::unkD0, DataBa5fe30::unkD8, DataBa5fe30::unkDC: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja5fe30;
struct DataBa5fe30;

struct Member0_a5fe30
{
};

struct DataBa5fe30
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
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
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint32_t unkD8;  // D8
    std::uint8_t unkDC;  // DC
};

extern std::uint32_t g_unka5fe30_1;
extern Member0_a5fe30 g_unka5fe30_0;

void Callee3d0390(DataBa5fe30*, std::uint32_t);  // callee at 0x3d0390, declared only
void Callee9cf6e0(DataBa5fe30*, Member0_a5fe30*, Obja5fe30*, std::uint32_t, std::uint32_t);  // callee at 0x9cf6e0, declared only

// A partial view of the class that owns the function.
class Obja5fe30
{
public:
    void Functiona5fe30(std::uint32_t a_arg1, DataBa5fe30* a_arg2);
};
