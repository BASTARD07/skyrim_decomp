// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Elem11d4a0, Elem11d4a0::unk00, Elem11d4a0::unk08, Elem11d4a0::unk10, Elem11d4a0::unk18, Elem11d4a0::unk20, Elem11d4a0::unk28, Elem11d4a0::unk30, Elem11d4a0::unk38, Elem11d4a0::unk40, Elem11d4a0::unk48, Elem11d4a0::unk50, Elem11d4a0::unk58, Elem11d4a0::unk60, Elem11d4a0::unk68, Elem11d4a0::unk70, Elem11d4a0::unk78, Elem11d4a0::unk80, Elem11d4a0::unk88, Elem11d4a0::unk90, Elem11d4a0::unk98, Elem11d4a0::unkA0, Elem11d4a0::unkA8, Elem11d4a0::unkB0, Elem11d4a0::unkB8, Elem11d4a0::unkC0, Elem11d4a0::unkC8, Elem11d4a0::unkD0, Elem11d4a0::unkD8, Elem11d4a0::unkE0, Elem11d4a0::unkE8, Elem11d4a0::unkF0, Obj11d4a0, Obj11d4a0::Deallocate: GUESS(low) STANDIN; placeholder element layout for std::allocator::deallocate (0xf8 bytes)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem11d4a0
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
};
static_assert(sizeof(Elem11d4a0) == 0xf8, "Elem11d4a0 size");

struct Obj11d4a0
{
    void Deallocate(Elem11d4a0* a_ptr, std::size_t a_count);
};
