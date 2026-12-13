// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj154c370, Obj154c370::Function154c370, g_unk154c370_0, g_unk154c370_1, g_unk154c370_2, g_unk154c370_3, g_unk154c370_4, g_unk154c370_5, g_unk154c370_6, Callee10193a0, local, Obj154c370::unk00, Obj154c370::unk08, PtrA154c370, PtrA154c370::unk00, Local154c370, Local154c370::unk00, Local154c370::unk04, Local154c370::unk08, Local154c370::unk0C, PtrB154c370, PtrB154c370::unk00, PtrB154c370::unk08, PtrB154c370::unk10, PtrB154c370::unk18, PtrB154c370::unk20, PtrB154c370::unk28, PtrB154c370::unk30, PtrB154c370::unk38, PtrB154c370::unk40, PtrB154c370::unk48, PtrB154c370::unk50, PtrB154c370::unk58, PtrB154c370::unk5C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA154c370;
struct Local154c370;
struct PtrB154c370;

struct PtrA154c370
{
    std::uint32_t unk00;  // 00
};

struct Local154c370
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct PtrB154c370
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
    std::uint32_t unk58;  // 58
    std::uint8_t unk5C;  // 5C
};

extern float g_unk154c370_0;
extern float g_unk154c370_1;
extern PtrB154c370* g_unk154c370_6;
extern float g_unk154c370_2;
extern float g_unk154c370_3;
extern float g_unk154c370_4;
extern float g_unk154c370_5;

void Callee10193a0(PtrA154c370*, Local154c370*);  // callee at 0x10193a0, declared only

// A partial view of the class that owns the function.
class Obj154c370
{
public:
    void Function154c370();

    std::uint64_t unk00;  // 00
    PtrA154c370* unk08;  // 08
};
