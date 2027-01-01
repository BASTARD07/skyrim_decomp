// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicItem, MagicItem::effects, Effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; layout read from the pinned image
// MagicItem::VisitEffects, EffectVisitor, EffectVisitor::unk00, EffectVisitor::Visit: GUESS(low)
// MagicItem::effectCapacity, MagicItem::effectCount: GUESS(low); for the draft of this unit
#pragma once

#include "../../skyrim/magic/ActiveEffect_5bd8f0.h"

class EffectVisitor
{
public:
    virtual void unk00();
    virtual std::int32_t Visit(Effect* effect);  // slot 1
};
