// Source exposure: mixed (the pinned image listing, community declarations and sibling sources).
// Code origin: community declarations and the pinned image. The paired implementation credits the sibling source.
// Declarations: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); adapted from include/RE/A/ActiveEffect.h and include/RE/L/LightEffect.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// names: GUESS(low); target callees and signatures are inferred independently from the target call sequence.
#pragma once

#include "ActiveEffect_5bd8f0.h"

class LightEffect : public ActiveEffect { public: void FinishLoadGame(BGSLoadFormBuffer*) override; };
