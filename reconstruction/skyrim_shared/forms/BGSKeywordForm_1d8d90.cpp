// Source exposure: mixed (community headers; the pinned image listing; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d8d90 BGSKeywordForm::ClearDataComponent
// Adapted bodies: none
#include "BGSKeywordForm_1d8d90.h"

void BGSKeywordForm::ClearDataComponent()
{
    AutoMemContext ctx(0x65);
    if (keywords)
    {
        ReleaseBlockToPool(keywords);
        keywords = nullptr;
    }
    numKeywords = 0;
}
