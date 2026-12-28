// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9146d0: GUESS(low)
// 0x9146d0 Function9146d0
#include "FreeFunction_9146d0.h"

// Rebuilds the UI item array by filtering, recomputing item values, sorting, and pushing visible entries.
void Function9146d0(ItemList_9146d0* a_list, void* a_owner)
{
    a_list->scriptItems20.Clear();

    for (ItemData_9146d0* item : a_list->items38) {
        item->visible39 = IsFilterMatch_9146d0(item->GetFilterFlag());
        if (item->visible39) {
            float         equipVal = FLT_MIN;
            std::uint32_t unkOut = 0;
            ComputeItemValue_9146d0(a_owner, item->entryData08, &equipVal, &unkOut, true, false);
            item->value30 = equipVal;
            item->unk34 = unkOut;
            item->isOwned38 = item->entryData08->IsOwned();
        }
    }

    a_list->items38.Sort(a_owner);

    for (ItemData_9146d0** it = a_list->items38.begin(); it != a_list->items38.end(); ++it) {
        a_list->scriptItems20.Add((*it)->gfxVal18);
    }

    a_list->dirty50 = false;
}
