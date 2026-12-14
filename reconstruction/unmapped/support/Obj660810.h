// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Target660810, Target660810::unk00, Target660810::unk04, Target660810::unk08, Target660810::unk10, Target660810::unk18, Target660810::unk20, Target660810::unk28, Target660810::unk30, Target660810::unk38, Target660810::unk40, Target660810::unk48, Target660810::~Target660810, Obj660810, Obj660810::unk00, Obj660810::~Obj660810: GUESS(low) STANDIN; placeholder layout for refcounted smart pointer and 0x50-byte target
#pragma once

#include <cstdint>

struct Target660810
{
    ~Target660810();  // callee at 0xec6230, declared only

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
static_assert(sizeof(Target660810) == 0x50, "Target660810 size");

struct Obj660810
{
    ~Obj660810();

    Target660810* unk00;  // 00
};
