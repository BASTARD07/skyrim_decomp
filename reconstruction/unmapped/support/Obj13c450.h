// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13c450, Obj13c450::Function13c450, Callee15a97f8, Obj13c450::unk00, Obj13c450::unk08, Obj13c450::unk10, Obj13c450::unk18, Obj13c450::unk20, Obj13c450::unk28, Obj13c450::unk30, Obj13c450::unk38, Obj13c450::unk40, Obj13c450::unk48, Obj13c450::unk50, Obj13c450::unk58, Obj13c450::unk60, Obj13c450::unk68, Obj13c450::unk70, Obj13c450::unk78, Obj13c450::unk80, Obj13c450::unk88, Obj13c450::unk90, Obj13c450::unk98, Obj13c450::unkA0, Obj13c450::unkA8, Obj13c450::unkB0, Obj13c450::unkB8, Obj13c450::unkC0, Obj13c450::unkC8, Obj13c450::unkD0, Obj13c450::unkD8, Obj13c450::unkE0, Obj13c450::unkE8, Obj13c450::unkF0, Obj13c450::unkF8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj13c450;

void Callee15a97f8(Obj13c450*, std::uint32_t, std::uint32_t);  // callee at 0x15a97f8, declared only

// A partial view of the class that owns the function.
// The function clears 0x100 bytes from the start of Obj13c450, so the type is sized to that range; the fields
// inside it are not identified.
class Obj13c450
{
public:
    Obj13c450& Function13c450();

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
    std::uint64_t unkF8;  // F8
};
static_assert(sizeof(Obj13c450) == 0x100, "the range the function clears");
