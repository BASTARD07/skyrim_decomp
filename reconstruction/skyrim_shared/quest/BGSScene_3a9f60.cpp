// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3a9f60 BGSScene::Function3a9f60
// Adapted bodies: none known. The origin check reports BSTArray::data as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:486 (MIT); BSTArray::operator[] as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT); those files were not opened while drafting and nothing was adapted from them.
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
