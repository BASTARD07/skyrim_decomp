// Source exposure: mixed (the pinned image listing and shared community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// MagicCaster: EXE_RTTI
// Function5ca480, Function5cfde0, CastRequest5ca480, caster, target, kind, slot, primary, unk12_1, unk12_2, a_unused, a_primary: GUESS(low); provisional names and shapes
// MagicCaster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/magic/MagicCaster_5cd200.h
#pragma once

#include "MagicCaster_5cd200.h"
#include <cstdint>

struct CastRequest5ca480
{
    MagicCaster*  caster;        // 00
    void*         target;        // 08
    std::uint8_t  kind;          // 10
    std::uint8_t  slot;          // 11
    // Three one-bit flags; this function sets all three and nothing reads the other five bits.
    bool          primary : 1;   // 12, bit 0
    bool          unk12_1 : 1;   // 12, bit 1
    bool          unk12_2 : 1;   // 12, bit 2
};

void Function5cfde0(CastRequest5ca480* a_request);
