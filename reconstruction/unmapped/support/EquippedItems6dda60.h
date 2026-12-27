// Source exposure: mixed (the pinned image listing; community headers and the sibling list in BSSimpleList_17b760.h).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveGameBuffer, SaveDataEndian, SaveForm, BeginBlock, PatchVariable: from skyrim_shared/saveload/BGSSaveGameBuffer.h, labelled there
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there
// ExtraDataList, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EquippedItem6dda60, EquippedItems6dda60, ExtraLists6dda60, Save, Function1749e0, form, extraList, unk10, count, position, saved, lists, node: GUESS(low); the entry is the one of the merged FreeFunction_6dde60.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../skyrim_shared/saveload/BGSSaveGameBuffer.h"

class ExtraDataList;

void Function1749e0(ExtraDataList* a_list, BGSSaveGameBuffer* a_buffer);  // callee at 0x1749e0; saves the list

// BSSimpleList, m_item, m_pkNext: SIBLING(fo4-private@1b765c70, author-permission); through the included list header.
#include "../../bscore/BSSimpleList_17b760.h"

// A list of extra data for a single equipped item, initially empty.
class ExtraLists6dda60 : public BSSimpleList<ExtraDataList*>
{
public:
    ExtraLists6dda60()
    {
        m_item = nullptr;
        m_pkNext = nullptr;
    }
};

struct EquippedItem6dda60
{
    TESForm*       form;       // 00
    ExtraDataList* extraList;  // 08
    TESForm*       unk10;      // 10
};
static_assert(sizeof(EquippedItem6dda60) == 0x18, "EquippedItem6dda60 size");

class EquippedItems6dda60 : public BSTArray<EquippedItem6dda60, BSTArrayHeapAllocator>
{
public:
    void Save(BGSSaveGameBuffer* a_buffer);  // compared: 0x6dda60
};
