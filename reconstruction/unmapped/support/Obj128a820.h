// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Elem128a820, Elem128a820::unk00, Elem128a820::unk08, Elem128a820::unk10, Elem128a820::unk18, Elem128a820::unk20, Elem128a820::unk28, Elem128a820::unk30, Elem128a820::unk38, Elem128a820::unk40, Elem128a820::unk48, Elem128a820::unk50, Elem128a820::unk58, Elem128a820::unk60, Elem128a820::unk68, Elem128a820::unk70, Elem128a820::unk78, Elem128a820::unk80, Elem128a820::unk88, Elem128a820::unk90, Elem128a820::unk98, Elem128a820::unkA0, Elem128a820::unkA8, Elem128a820::unkB0, Elem128a820::unkB8, Elem128a820::unkC0, Elem128a820::unkC8, Elem128a820::unkD0, Elem128a820::unkD8, Elem128a820::unkE0, Elem128a820::unkE8, Elem128a820::unkF0, Elem128a820::unkF8, Elem128a820::unk100, Elem128a820::unk108, Elem128a820::unk110, Elem128a820::unk118, Elem128a820::unk120, Elem128a820::unk128, Elem128a820::unk130, Elem128a820::unk138, Elem128a820::unk140, Elem128a820::unk148, Elem128a820::unk150, Elem128a820::unk158, Elem128a820::unk160, Elem128a820::unk168, Elem128a820::unk170, Obj128a820, Obj128a820::Deallocate: GUESS(low) STANDIN; placeholder element layout for std::allocator::deallocate (0x178 bytes)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem128a820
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
    std::uint64_t unk170;  // 170
};
static_assert(sizeof(Elem128a820) == 0x178, "Elem128a820 size");

struct Obj128a820
{
    void Deallocate(Elem128a820* a_ptr, std::size_t a_count);
};
