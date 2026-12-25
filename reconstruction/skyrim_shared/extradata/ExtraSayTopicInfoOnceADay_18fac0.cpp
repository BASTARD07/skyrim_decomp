// Source exposure: mixed (sibling sources; community headers; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling bodies; sizes, offsets and the callee come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_e_f4.cpp:89
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:161
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x18fac0 ExtraSayTopicInfoOnceADay::~ExtraSayTopicInfoOnceADay
// Adapted bodies: ExtraSayTopicInfoOnceADay::~ExtraSayTopicInfoOnceADay and, in the header, BSSimpleList::RemoveHead (momusdigital/f4_decomp@ac7151ed, CC0-1.0) and BSSimpleList::RemoveAll (momusdigital/f3_decomp@f5bac1b5, CC0-1.0).
#include "ExtraSayTopicInfoOnceADay_18fac0.h"

// Deletes every remembered line and then the list itself.
ExtraSayTopicInfoOnceADay::~ExtraSayTopicInfoOnceADay()
{
    BSSimpleList<SayOnceTopicInfos*>* const pList = saidOnceTopicInfos;
    while (pList && pList->m_item) {
        SayOnceTopicInfos* const pInfo = pList->m_item;
        pList->RemoveHead(nullptr, nullptr);
        delete pInfo;
    }
    delete saidOnceTopicInfos;
}
