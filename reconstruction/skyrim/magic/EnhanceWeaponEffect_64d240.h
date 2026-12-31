// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// EnhanceWeaponEffect, ActiveEffect, BGSLoadFormBuffer: EXE_RTTI
// ActiveEffect::FinishLoadGame, ActiveEffect::Dispel, ActiveEffect::Flag::kInactive, flags, a_buf, a_force: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function64d720, IsBitClear, Unk00 to Unk09, unk08, a_flags, a_bit: GUESS(low)
#pragma once

#include "ActiveEffect_5bd8f0.h"

// Tests that one bit of a flag word, taken by value, is clear.
inline bool IsBitClear(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((~(a_flags >> a_bit)) & 1) != 0;
}

class EnhanceWeaponEffect : public ActiveEffect
{
public:
    void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // 0A

    bool Function64d720();
};
