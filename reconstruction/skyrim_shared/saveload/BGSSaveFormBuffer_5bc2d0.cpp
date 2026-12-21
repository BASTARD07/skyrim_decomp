// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5bc2d0 BGSSaveFormBuffer::sub_14053F170
// Adapted bodies: none
#include "BGSSaveFormBuffer_5bc2d0.h"

// Saves every item in the list, then records the count and starting position.
void BGSSaveFormBuffer::sub_14053F170(SaveListNode* a_list)
{
    std::uint32_t count = 0;
    const std::uint32_t startPos = GetPos60();
    for (SaveListNode* node = a_list; node; node = node->next) {
        SaveItem* item = node->item;
        if (!item) {
            continue;
        }
        SaveForm60(item->field40, 0);
        bool flag = Func151C60(item->field40, item->field48);
        SaveDataEndian(&flag, 1, 1, 0);
        WriteCount60(item->field48->unk10->unkC0);
        const std::uint32_t pos = GetPos60();
        const std::uint32_t before = unk14;
        item->Func8(this);
        WriteSize60(unk14 - before, pos);
        ++count;
    }
    WriteSize60(count, startPos);
}
