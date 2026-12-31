// Source exposure: mixed (project headers; private and public Fallout 4, Fallout 3 and New Vegas siblings through those headers; the pinned image listing).
// Code origin: adapted from InsertAtPosition in unmapped/support/FreeFunction_1d0c40.cpp and InsertSorted in skyrim/magic/ActiveEffect_5bc180.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSimpleList, BSSimpleList::AddHead, BSSimpleList::m_item, BSSimpleList::m_pkNext: from bscore/BSSimpleList.h, labelled there
// ActiveEffect: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from skyrim/magic/ActiveEffect_5bc180.h, labelled there
// InsertSorted, a_item, a_compare, a_create, a_data, previous: from bscore/BSSimpleList.h, labelled there
// CompareEffects_5d4c00, MakeEffectLink_5d4c00, link, inserted: GUESS(low)
#pragma once

#include "bscore/BSSimpleList.h"
#include "skyrim/magic/ActiveEffect_5bc180.h"

#include <cstdint>

using CompareEffects_5d4c00 = std::int32_t (ActiveEffect::*)(ActiveEffect*);
using MakeEffectLink_5d4c00 = BSSimpleList<ActiveEffect*>* (*)(ActiveEffect*, void*);

template <>
template <>
void BSSimpleList<ActiveEffect*>::InsertSorted(ActiveEffect* a_item, CompareEffects_5d4c00 a_compare, MakeEffectLink_5d4c00 a_create, void* a_data);  // compared: 0x5d4c00
