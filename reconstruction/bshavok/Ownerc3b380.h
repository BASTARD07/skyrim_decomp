// Source exposure: mixed (CrashLogger-derived names and layout; the pinned image listing; through hkSimpleLocalFrame_aaa4b0.h, community headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB and community declarations, as labelled. Stamped as a twin of matched 0xab5400 (bshavok/hkSimpleLocalFrame_aaa4b0): source copied, names replaced by placeholders.
// hkLocalFrame, hkTransform: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08: GUESS(low) STANDIN
// Functionc3b380, Ownerc3b380: GUESS(low) STANDIN
// transform, Functionaaa4b0: GUESS(low) STANDIN
#pragma once
#include "hkSimpleLocalFrame_aaa4b0.h"

// 0x00-0x0F belongs to the polymorphic base hkLocalFrame. Neither function in this unit touches
// it, so unk00 and unk08 stand in for that range instead of a real base class.
class Ownerc3b380
{
public:
    std::uint64_t unk00;      // 00
    std::uint64_t unk08;      // 08
    hkTransform   transform;  // 10

    static void* Functionaaa4b0();
    void Functionc3b380(__m128* a_out) const;
};
static_assert(offsetof(Ownerc3b380, transform) == 0x10, "Ownerc3b380::transform offset");
