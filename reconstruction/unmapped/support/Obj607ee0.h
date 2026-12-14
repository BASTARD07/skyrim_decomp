// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj607ee0, Obj607ee0::Function607ee0, Callee609580, g_unk607ee0_0, Calleea68060, Callee60b770, Member0_607ee0, Member1_607ee0, Calleea68250, Obj607ee0::unk00, Obj607ee0::unk08, Obj607ee0::unk10, Obj607ee0::unk18, Obj607ee0::unk19, Obj607ee0::unk1A, Obj607ee0::unk1C, Obj607ee0::unk20, Obj607ee0::unk28, Obj607ee0::unk29, Obj607ee0::unk2A, Obj607ee0::unk2C, Obj607ee0::unk30, Obj607ee0::unk38, Obj607ee0::unk40: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_607ee0
{
};

struct Member1_607ee0
{
};

extern std::uint64_t g_unk607ee0_0;

void Callee609580();  // callee at 0x609580, declared only
void Calleea68060(std::uint64_t);  // callee at 0xa68060, declared only
void Callee60b770(void*);  // callee at 0x60b770, declared only
void Calleea68250(std::uint64_t, Member0_607ee0*, Member1_607ee0*);  // callee at 0xa68250, declared only

// A partial view of the class that owns the function.
class Obj607ee0
{
public:
    void Function607ee0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint8_t unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    void* unk20;  // 20
    Member0_607ee0 unk28;  // 28
    std::uint8_t unk29;  // 29
    std::uint16_t unk2A;  // 2A
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    Member1_607ee0 unk40;  // 40
};
