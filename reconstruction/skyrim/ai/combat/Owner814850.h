// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x85a9d0 (skyrim/ai/combat/CombatTargetLocationSearchResult_85a9d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function814850, Owner814850: GUESS(low) STANDIN
// unk00, unk10, unk18: GUESS(low) STANDIN
#pragma once
#include "CombatTargetLocationSearchResult_85a9d0.h"

class Owner814850
{
public:
    void Function814850(void* a_arg1, void* a_arg2);

    std::uint8_t unk00[0x10];         // 00
    NiPointer<CombatObject> unk10;   // 10
    NiPointer<CombatObject> unk18;   // 18
};
static_assert(offsetof(Owner814850, unk10) == 0x10, "first held pointer");
static_assert(offsetof(Owner814850, unk18) == 0x18, "second held pointer");
