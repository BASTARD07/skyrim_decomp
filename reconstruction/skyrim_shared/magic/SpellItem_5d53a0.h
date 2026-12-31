// Source exposure: binary-analysis (the pinned image listing), community-headers.
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpellItem, SpellItem::Function5d53a0, a_item, a_flag: GUESS(low)
#pragma once

#include "../../skyrim/magic/ActiveEffect_5bd8f0.h"

// MagicItem, GetSpellType, GetCastingType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots 53 and 55
// unk00, unk54: GUESS(low); for the draft of this unit
class SpellItem
{
public:
    static bool Function5d53a0(MagicItem* a_item, uint32_t a_flag);
};
