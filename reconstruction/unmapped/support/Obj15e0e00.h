// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15e0e00, Obj15e0e00::Function15e0e00, g_unk15e0e00_0, Callee1180d70, local, a_arg1, a_arg2, a_arg3, Obj15e0e00::unk00, Obj15e0e00::unk04, Obj15e0e00::unk08, Obj15e0e00::unk0C, Obj15e0e00::unk10, Obj15e0e00::unk14, Obj15e0e00::unk18, Obj15e0e00::unk1C, Obj15e0e00::unk20, Obj15e0e00::unk24, Obj15e0e00::unk28, Obj15e0e00::unk2C, Obj15e0e00::unk30, Local15e0e00, Local15e0e00::unk00, Local15e0e00::unk04, Local15e0e00::unk08, Local15e0e00::unk0C, Local15e0e00::unk10, Local15e0e00::unk14, Local15e0e00::unk18, Local15e0e00::unk1C, Local15e0e00::unk20, Local15e0e00::unk24, Local15e0e00::unk28, Local15e0e00::unk2C, Local15e0e00::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local15e0e00;

struct Local15e0e00
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    float unk28;  // 28
    float unk2C;  // 2C
    std::uint32_t unk30;  // 30
};

extern std::uint64_t g_unk15e0e00_0;

void Callee1180d70(std::uint64_t, Local15e0e00*, std::uint64_t, std::uint64_t);  // callee at 0x1180d70, declared only

// A partial view of the class that owns the function.
class Obj15e0e00
{
public:
    void Function15e0e00(void* a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    float unk28;  // 28
    float unk2C;  // 2C
    std::uint32_t unk30;  // 30
};
