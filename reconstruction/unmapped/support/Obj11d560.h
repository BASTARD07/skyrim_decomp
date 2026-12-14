// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Elem11d560, Elem11d560::unk00, Elem11d560::unk08, Elem11d560::unk10, Elem11d560::unk18, Elem11d560::unk20, Elem11d560::unk28, Elem11d560::unk30, Elem11d560::unk38, Elem11d560::unk40, Elem11d560::unk48, Elem11d560::unk50, Elem11d560::unk58, Elem11d560::unk60, Elem11d560::unk68, Elem11d560::unk70, Elem11d560::unk78, Elem11d560::unk80, Elem11d560::unk88, Elem11d560::unk90, Elem11d560::unk98, Elem11d560::unkA0, Elem11d560::unkA8, Elem11d560::unkB0, Elem11d560::unkB8, Elem11d560::unkC0, Elem11d560::unkC8, Elem11d560::unkD0, Elem11d560::unkD8, Elem11d560::unkE0, Elem11d560::unkE8, Elem11d560::unkF0, Elem11d560::unkF8, Elem11d560::unk100, Elem11d560::unk108, Elem11d560::unk110, Elem11d560::unk118, Elem11d560::unk120, Elem11d560::unk128, Elem11d560::unk130, Elem11d560::unk138, Elem11d560::unk140, Elem11d560::unk148, Elem11d560::unk150, Elem11d560::unk158, Elem11d560::unk160, Elem11d560::unk168, Obj11d560, Obj11d560::Deallocate: GUESS(low) STANDIN; placeholder element layout for std::allocator::deallocate (0x170 bytes)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem11d560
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
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
};
static_assert(sizeof(Elem11d560) == 0x170, "Elem11d560 size");

struct Obj11d560
{
    void Deallocate(Elem11d560* a_ptr, std::size_t a_count);
};
