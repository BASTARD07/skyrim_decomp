// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Target735240, Target735240::unk00, Target735240::unk08, Target735240::unk0C, Target735240::Release735240, Obj735240, Obj735240::Assign, Obj735240::unk00: GUESS(low) STANDIN; placeholder layout for refcounted smart-pointer assignment
#pragma once

#include <cstdint>

struct Target735240
{
    void Release735240();  // callee at 0x222700, declared only

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    // volatile: atomic reference count accessed via interlocked intrinsic
    volatile long unk0C;  // 0C
};

struct Obj735240
{
    Obj735240& Assign(Target735240* a_rhs);

    Target735240* unk00;  // 00
};
