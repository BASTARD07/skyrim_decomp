// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units; permitted sibling game code; sibling sources; the pinned image listing).
// Code origin: written from the pinned image listing; the list helper is adapted from the merged unit named under "Adapted bodies".
// Adapted bodies: BSSimpleList::AddHead and its node constructor, after reconstruction/bscore/BSSimpleList_2409f0.h (fo4-private src/BSCore/BSSimpleList.h:112)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:81
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403f9830.cpp:174 resembles ExtraDataList::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404812d0.cpp:134 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00680000_o2.cpp:25503 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:59286 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/BSSimpleList.h:19 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x22a010 InventoryEntryData::Function22a010
#include "InventoryEntryData_22a010.h"

// Puts a soul into one item of the entry: the first extra list without a soul gets it, or a new list when there is none.
void InventoryEntryData::Function22a010(SOUL_LEVEL a_level)
{
    if (IsFilledSoulGem()) {
        return;
    }

    if (!extraLists) {
        extraLists = new BSSimpleList<ExtraDataList*>();
    }

    for (BSSimpleList<ExtraDataList*>* node = extraLists; node; node = node->m_pkNext) {
        ExtraDataList* list = node->m_item;
        if (!list) {
            break;
        }
        if (list->GetSoulLevel() == SOUL_LEVEL::kNone) {
            list->SetSoul(a_level);
            return;
        }
    }

    ExtraDataList* list = new ExtraDataList();
    list->SetSoul(a_level);
    extraLists->AddHead(list, nullptr, nullptr);
}
