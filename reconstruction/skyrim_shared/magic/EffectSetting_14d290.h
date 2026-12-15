// Source exposure: mixed (sibling game-code declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the list node type comes from the repository unit named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSimpleList, m_item, m_pkNext: SIBLING(fo4-private@1b765c70, author-permission)
// EffectSetting: STANDIN GUESS(low)
// EffectSetting::Function14d290, gEffectCurrent14d290, gEffectStack14d290, a_effect: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../bscore/BSSimpleList_240a90.h"

class EffectSetting
{
public:
    // Pushes the previous current effect onto the stack list when there is one, then makes the given effect current.
    static void Function14d290(EffectSetting* a_effect);  // compared: 0x14d290
};

extern EffectSetting* gEffectCurrent14d290;
extern BSSimpleList<EffectSetting*>* gEffectStack14d290;
