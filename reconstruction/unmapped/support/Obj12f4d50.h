// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Elem12f4d50, Elem12f4d50::unk00, Elem12f4d50::unk08, Elem12f4d50::unk10, Elem12f4d50::unk18, Elem12f4d50::unk20, Elem12f4d50::unk28, Elem12f4d50::unk30, Elem12f4d50::unk38, Elem12f4d50::unk40, Elem12f4d50::unk48, Elem12f4d50::unk50, Elem12f4d50::unk58, Elem12f4d50::unk60, Elem12f4d50::unk68, Elem12f4d50::unk70, Obj12f4d50, Obj12f4d50::Deallocate: GUESS(low) STANDIN; placeholder element layout for std::allocator::deallocate (0x78 bytes)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem12f4d50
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
};
static_assert(sizeof(Elem12f4d50) == 0x78, "Elem12f4d50 size");

struct Obj12f4d50
{
    void Deallocate(Elem12f4d50* a_ptr, std::size_t a_count);
};
