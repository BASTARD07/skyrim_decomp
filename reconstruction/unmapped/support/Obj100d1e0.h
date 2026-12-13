// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x100d650 (unmapped/support/Obj100d650), which copies its matched precursor 0x100cf10 (unmapped/support/Obj100cf10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj100d1e0, Target100d1e0, Function100d1e0, refCount: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
#include <intrin.h>

struct Target100d1e0
{
    std::uint8_t  unk00[0x18];  // 00
    long refCount;     // 18
};

class Obj100d1e0
{
public:
    void Function100d1e0(Target100d1e0* a_target);
};
