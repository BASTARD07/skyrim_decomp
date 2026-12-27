// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through the included headers, the sources named there).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xdf82c0 GFxLoadProcess_df82c0::AddFontDataResource
// CI hash: 0xdf82c0 ?AddFontDataResource@GFxLoadProcess_df82c0@@QEAA?AUResourceHandle@@UResourceId@@PEAVFont@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142200000_2_f4.cpp:364
// Adapted bodies: AddFontDataResource follows LoadProcess::AddFontDataResource of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// handle, fontNode, binding: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// taskData, hold: GUESS(low)
// Other labels: GFxLoadProcess_df82c0.h.
#include "GFxLoadProcess_df82c0.h"

// The first font of this task is remembered, and every font goes to the end of the shared list.
// The resource data is written twice: one object holds a reference on the font data for this call, and a plain one is
// handed to the step that adds the resource. The sibling writes one object for both; that form does not compare exact here.
ResourceHandle GFxLoadProcess_df82c0::AddFontDataResource(ResourceId rid, Font* pfontData)
{
    ResourceDataHold hold(&g_fontDataInterface20cdfe8, pfontData);
    ResourceHandle   handle = AddDataResource(rid, ResourceData(&g_fontDataInterface20cdfe8, pfontData));

    FontLoadTaskData*   taskData = static_cast<FontLoadTaskData*>(loadTaskData.pObject);
    GFxFontDataUseNode* fontNode = ::new (taskData->GetTagAllocator().Alloc(sizeof(GFxFontDataUseNode))) GFxFontDataUseNode();

    FontLoadTaskData::Binding& binding = static_cast<FontLoadTaskData*>(loadTaskData.pObject)->BindData;
    fontNode->Id.Id = rid.Id;
    fontNode->pFontData = pfontData;
    fontNode->BindIndex = handle.GetBindIndex();

    if (!fontData) {
        fontData = fontNode;
    }

    if (!binding.pFonts) {
        binding.pFonts = fontNode;
    } else {
        binding.pFontsLast->pNext = fontNode;
    }
    binding.pFontsLast = fontNode;
    ++fontDataCount;
    return handle;
}
