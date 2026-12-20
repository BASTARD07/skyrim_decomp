// Source exposure: mixed (community headers; executable RTTI; 2013 map names; the pinned image listing; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x27e540 TESObjectARMO::Function27e540
// Adapted bodies: none known. The origin check reports BSTArray::operator[] as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT); that file was not opened while drafting and nothing was adapted from it.
#include "TESObjectARMO_27e540.h"

void TESObjectARMO::Function27e540(TESObjectARMO* a_src)
{
    armorAddons.clear();
    for (std::uint32_t i = 0; i < a_src->armorAddons.size(); ++i) {
        armorAddons.push_back(a_src->armorAddons[i]);
    }
    armorRating = a_src->armorRating;
}
