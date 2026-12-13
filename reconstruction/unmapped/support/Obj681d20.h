// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj681d20, Obj681d20::Function681d20, Callee6e9a80, Obj681d20::unk00, Obj681d20::unk08, Obj681d20::unk10, Obj681d20::unk18, Obj681d20::unk20, Obj681d20::unk28, Obj681d20::unk30, Obj681d20::unk38, Obj681d20::unk40, Obj681d20::unk48, Obj681d20::unk50, Obj681d20::unk58, Obj681d20::unk60, Obj681d20::unk68, Obj681d20::unk70, Obj681d20::unk78, Obj681d20::unk80, Obj681d20::unk88, Obj681d20::unk90, Obj681d20::unk98, Obj681d20::unkA0, Obj681d20::unkA8, Obj681d20::unkB0, Obj681d20::unkB8, Obj681d20::unkC0, Obj681d20::unkC8, Obj681d20::unkD0, Obj681d20::unkD8, Obj681d20::unkE0, Obj681d20::unkE8, Obj681d20::unkF0, Obj681d20::unkF8, PtrA681d20, PtrA681d20::unk00, PtrA681d20::unk08, PtrA681d20::unk10, PtrA681d20::unk18, PtrA681d20::unk20, PtrA681d20::unk24: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA681d20;

struct PtrA681d20
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint8_t unk24;  // 24
};

PtrA681d20* Callee6e9a80(void*);  // callee at 0x6e9a80, declared only

// A partial view of the class that owns the function.
class Obj681d20
{
public:
    bool Function681d20();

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
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    void* unkF8;  // F8
};
