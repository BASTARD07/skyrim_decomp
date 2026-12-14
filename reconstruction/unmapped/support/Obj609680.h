// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj609680, Obj609680::Function609680, Callee609580, g_unk609680_0, Calleea68060, Callee60b770, Member0_609680, Member1_609680, Calleea68250, Obj609680::unk00, Obj609680::unk08, Obj609680::unk10, Obj609680::unk18, Obj609680::unk19, Obj609680::unk1A, Obj609680::unk1C, Obj609680::unk20, Obj609680::unk28, Obj609680::unk29, Obj609680::unk2A, Obj609680::unk2C, Obj609680::unk30, Obj609680::unk38, Obj609680::unk40: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_609680
{
};

struct Member1_609680
{
};

extern std::uint64_t g_unk609680_0;

void Callee609580();  // callee at 0x609580, declared only
void Calleea68060(std::uint64_t);  // callee at 0xa68060, declared only
void Callee60b770(void*);  // callee at 0x60b770, declared only
void Calleea68250(std::uint64_t, Member0_609680*, Member1_609680*);  // callee at 0xa68250, declared only

// A partial view of the class that owns the function.
class Obj609680
{
public:
    void Function609680();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint8_t unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    void* unk20;  // 20
    Member0_609680 unk28;  // 28
    std::uint8_t unk29;  // 29
    std::uint16_t unk2A;  // 2A
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    Member1_609680 unk40;  // 40
};
