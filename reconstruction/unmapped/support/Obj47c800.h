// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Target47c800, Target47c800::unk00, Target47c800::unk04, Target47c800::unk08, Target47c800::unk10, Target47c800::unk18, Target47c800::unk20, Target47c800::unk28, Target47c800::unk30, Target47c800::unk38, Target47c800::unk40, Target47c800::unk48, Target47c800::unk50, Target47c800::unk58, Target47c800::unk60, Target47c800::unk68, Target47c800::unk70, Target47c800::unk78, Target47c800::unk80, Target47c800::unk88, Target47c800::unk90, Target47c800::unk98, Target47c800::unkA0, Target47c800::unkA8, Target47c800::~Target47c800, Obj47c800, Obj47c800::unk00, Obj47c800::~Obj47c800: GUESS(low) STANDIN; placeholder layout for refcounted smart pointer and 0xb0-byte target
#pragma once

#include <cstdint>

struct Target47c800
{
    ~Target47c800();  // callee at 0x11d7300, declared only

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
};
static_assert(sizeof(Target47c800) == 0xb0, "Target47c800 size");

struct Obj47c800
{
    ~Obj47c800();

    Target47c800* unk00;  // 00
};
