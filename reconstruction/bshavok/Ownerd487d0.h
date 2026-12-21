// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0xaaa4a0 (bshavok/hkSimpleLocalFrame_aaa4a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Functiond487d0, Ownerd487d0: GUESS(low) STANDIN
// unk00, unk60: GUESS(low) STANDIN
#pragma once
#include "hkSimpleLocalFrame_aaa4a0.h"

class Ownerd487d0
{
public:
    std::uint8_t unk00[0x60];  // 00
    void*        unk60;        // 60

    void* Functiond487d0();    // 0xd487d0
};

static_assert(offsetof(Ownerd487d0, unk60) == 0x60, "Ownerd487d0::unk60 offset");
