// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Target71c3f0, Target71c3f0::unk00, Target71c3f0::unk04, Target71c3f0::unk08, Target71c3f0::unk10, Target71c3f0::unk18, Target71c3f0::unk20, Target71c3f0::unk28, Target71c3f0::unk30, Target71c3f0::unk38, Target71c3f0::unk40, Target71c3f0::unk48, Target71c3f0::unk50, Target71c3f0::unk58, Target71c3f0::unk60, Target71c3f0::unk68, Target71c3f0::unk70, Target71c3f0::unk78, Target71c3f0::unk80, Target71c3f0::unk88, Target71c3f0::unk90, Target71c3f0::unk98, Target71c3f0::unkA0, Target71c3f0::unkA8, Target71c3f0::~Target71c3f0, Obj71c3f0, Obj71c3f0::unk00, Obj71c3f0::unk08, Obj71c3f0::~Obj71c3f0: GUESS(low) STANDIN; placeholder layout for refcounted smart pointer and 0xb0-byte target
#pragma once

#include <cstdint>

struct Target71c3f0
{
    ~Target71c3f0();  // callee at 0x11d7300, declared only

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
static_assert(sizeof(Target71c3f0) == 0xb0, "Target71c3f0 size");

struct Obj71c3f0
{
    ~Obj71c3f0();

    std::uint64_t unk00;  // 00
    Target71c3f0* unk08;  // 08
};
