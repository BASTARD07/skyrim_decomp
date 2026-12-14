// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Target1490040, Target1490040::unk00, Target1490040::unk04, Target1490040::unk08, Target1490040::unk10, Target1490040::unk18, Target1490040::unk20, Target1490040::unk28, Target1490040::unk30, Target1490040::unk38, Target1490040::unk40, Target1490040::unk48, Target1490040::unk50, Target1490040::unk58, Target1490040::unk60, Target1490040::unk68, Target1490040::unk70, Target1490040::unk78, Target1490040::unk80, Target1490040::unk88, Target1490040::unk90, Target1490040::unk98, Target1490040::~Target1490040, Obj1490040, Obj1490040::unk00, Obj1490040::~Obj1490040: GUESS(low) STANDIN; placeholder layout for refcounted smart pointer and 0xa0-byte target
#pragma once

#include <cstdint>

struct Target1490040
{
    ~Target1490040();  // callee at 0x149e350, declared only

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
};
static_assert(sizeof(Target1490040) == 0xa0, "Target1490040 size");

struct Obj1490040
{
    ~Obj1490040();

    Target1490040* unk00;  // 00
};
