// Source exposure: mixed (the pinned image listing and shared community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// MagicCaster: GUESS(low); for the draft of this unit
// Function5ca4c0, CallRecord, Function5cede0, owner, reserved, codeLow, codeHigh, kind: GUESS(low)
// MagicCaster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/magic/MagicCaster_5cd200.h
#pragma once

#include "MagicCaster_5cd200.h"

#include <cstddef>
#include <cstdint>

struct CallRecord
{
    void*         owner;     // 00
    std::uint64_t reserved;  // 08
    std::uint8_t  codeLow;   // 10
    std::uint8_t  codeHigh;  // 11
    std::uint8_t  kind : 3;  // 12, low three bits; the upper five are not set here
};
static_assert(offsetof(CallRecord, codeHigh) == 0x11, "CallRecord code offset");
