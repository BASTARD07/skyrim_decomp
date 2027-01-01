// Source exposure: mixed (community declarations; sibling sources and RTTI through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3a9f60 BGSScene::Function3a9f60
// Adapted bodies: none in this file. The array accessors are defined in bscore/BSTArray_3def40.h.
#include "BGSScene_3a9f60.h"

// The first of the scene's actor aliases that the quest has filled with the reference, or kNoAlias.
std::uint32_t BGSScene::Function3a9f60(const TESObjectREFR* a_ref) const
{
    std::uint32_t result = kNoAlias;
    for (std::uint32_t i = 0; i < actors.size(); ++i) {
        ObjectRefHandle handle;
        ObjectRefHandlePtr refr(parentQuest->CreateRefHandleByAliasID(handle, actors[i]));
        if (refr.get() == a_ref) {
            result = actors[i];
            break;
        }
    }
    return result;
}
