// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Targetece020, Targetece020::unk00, Targetece020::unk04, Targetece020::unk08, Targetece020::unk10, Targetece020::unk18, Targetece020::unk20, Targetece020::unk28, Targetece020::unk30, Targetece020::unk38, Targetece020::unk40, Targetece020::unk48, Targetece020::~Targetece020, Objece020, Objece020::unk00, Objece020::unk08, Objece020::~Objece020: GUESS(low) STANDIN; placeholder layout for refcounted smart pointer and 0x50-byte target
#pragma once

#include <cstdint>

struct Targetece020
{
    ~Targetece020();  // callee at 0xec6230, declared only

    // volatile: atomic reference count accessed via interlocked intrinsic
    volatile long unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
};
static_assert(sizeof(Targetece020) == 0x50, "Targetece020 size");

struct Objece020
{
    ~Objece020();

    std::uint64_t unk00;  // 00
    Targetece020* unk08;  // 08
};
