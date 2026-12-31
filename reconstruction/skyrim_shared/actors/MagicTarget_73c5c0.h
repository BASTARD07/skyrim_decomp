// Source exposure: mixed (community declarations and the executable's run-time type information).
// Code origin: community declarations for the dispel list and flags, with the trailing fields of Actor_694850.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicTarget: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpellDispelData, postUpdateDispelList, MagicTarget::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk11, unk12, unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class SpellDispelData;

// The effects of magic on an object.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
    std::uint8_t     unk11;                 // 11
    std::uint16_t    unk12;                 // 12
    std::uint32_t    unk14;                 // 14
};
static_assert(offsetof(MagicTarget, postUpdateDispelList) == 0x08, "MagicTarget dispel list offset");
static_assert(offsetof(MagicTarget, flags) == 0x10, "MagicTarget flags offset");
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");
