// Source exposure: mixed (the pinned image listing; community headers and the sibling list in BSSimpleList_17b760.h).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6dda60 EquippedItems6dda60::Save
// CI hash: 0x6dda60 ?Save@EquippedItems6dda60@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none.
#include "EquippedItems6dda60.h"

// Saves the number of items, then each item with its extra data. The number of lists is written behind them, at the place kept for it.
void EquippedItems6dda60::Save(BGSSaveGameBuffer* a_buffer)
{
    const std::uint32_t count = QSize();
    a_buffer->SaveDataEndian(&count, sizeof(count), sizeof(count), 0);

    for (Iterator entry = Begin(); entry != End(); ++entry) {
        ExtraLists6dda60 lists;
        a_buffer->SaveForm((*entry).form, 0);
        if ((*entry).extraList) {
            lists.m_item = (*entry).extraList;
        }

        std::uint32_t saved = 0;
        const std::uint32_t position = a_buffer->BeginBlock();
        for (BSSimpleList<ExtraDataList*>* node = &lists; node; node = node->m_pkNext) {
            if (node->m_item) {
                Function1749e0(node->m_item, a_buffer);
                ++saved;
            }
        }
        a_buffer->PatchVariable(saved, position);
        a_buffer->SaveForm((*entry).unk10, 0);
    }
}
