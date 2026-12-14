// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Target6bab20, Target6bab20::unk00, Target6bab20::unk04, Target6bab20::unk08, Target6bab20::unk10, Target6bab20::unk18, Target6bab20::unk20, Target6bab20::unk28, Target6bab20::unk30, Target6bab20::unk38, Target6bab20::unk40, Target6bab20::~Target6bab20, Obj6bab20, Obj6bab20::unk00, Obj6bab20::~Obj6bab20: GUESS(low) STANDIN; placeholder layout for refcounted smart pointer and 0x48-byte target
#pragma once

#include <cstdint>

struct Target6bab20
{
    ~Target6bab20();  // callee at 0x5ec640, declared only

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
};
static_assert(sizeof(Target6bab20) == 0x48, "Target6bab20 size");

struct Obj6bab20
{
    ~Obj6bab20();

    Target6bab20* unk00;  // 00
};
