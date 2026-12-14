// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj66dbf0, Obj66dbf0::Function66dbf0, g_unk66dbf0_0, Member0_66dbf0, Callee24a2a0, a_arg1, DataA66dbf0, DataA66dbf0::unk00, DataA66dbf0::unk08, DataA66dbf0::unk0C, PtrA66dbf0, PtrA66dbf0::unk00, PtrA66dbf0::unk08, PtrB66dbf0, PtrB66dbf0::unk00, PtrB66dbf0::unk08, PtrB66dbf0::unk10, PtrB66dbf0::unk18, PtrB66dbf0::unk20, PtrB66dbf0::unk28, PtrB66dbf0::unk30, PtrB66dbf0::unk38, PtrB66dbf0::unk40, PtrB66dbf0::unk48, PtrB66dbf0::unk50, PtrB66dbf0::unk58, PtrB66dbf0::unk60, PtrB66dbf0::unk68, PtrB66dbf0::unk70, PtrB66dbf0::unk78, PtrB66dbf0::unk80, PtrB66dbf0::unk88, PtrB66dbf0::unk90, PtrB66dbf0::unk98, PtrB66dbf0::unkA0, PtrB66dbf0::unkA8, PtrB66dbf0::unkB0, PtrB66dbf0::unkB8, PtrB66dbf0::unkC0, PtrB66dbf0::unkC8, PtrB66dbf0::unkD0, PtrB66dbf0::unkD8, PtrB66dbf0::unkDC, PtrB66dbf0::unkDE, PtrB66dbf0::unkDF: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA66dbf0;
struct PtrA66dbf0;
struct PtrB66dbf0;

struct Member0_66dbf0
{
};

struct DataA66dbf0
{
    PtrA66dbf0* unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

struct PtrA66dbf0
{
    std::uint64_t unk00;  // 00
    PtrB66dbf0* unk08;  // 08
};

struct PtrB66dbf0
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
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint32_t unkD8;  // D8
    std::uint16_t unkDC;  // DC
    std::uint8_t unkDE;  // DE
    std::uint8_t unkDF;  // DF
};

extern Member0_66dbf0 g_unk66dbf0_0;

void Callee24a2a0(Member0_66dbf0*, std::uint8_t);  // callee at 0x24a2a0, declared only

// A partial view of the class that owns the function.
class Obj66dbf0
{
public:
    std::uint32_t Function66dbf0(DataA66dbf0* a_arg1);
};
