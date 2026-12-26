// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x237050 Function237050
// Adapted bodies: none
#include "FreeFunction_237050.h"

// Collects worn item objects from a_entries into a_out after adjusting negative-count entries.
void Function237050(
    EntryList_237050* a_entries,
    FormArray_237050* a_out)
{
    if (a_out->data != nullptr) {
        a_out->base10.size = 0;
    }

    for (EntryNode_237050* node = a_entries->head; node != nullptr; node = node->next) {
        EntryData_237050* entry = node->data;
        if (entry == nullptr) {
            break;
        }

        ExtraListNode_237050* extraHead = entry->extraLists08;
        bool                  flagged = false;
        ExtraListNode_237050* checkNode = extraHead;
        while (!flagged && checkNode != nullptr && checkNode->list != nullptr) {
            flagged = checkNode->list->CheckFlag164840();
            checkNode = checkNode->next;
        }

        if (flagged && entry->countDelta10 < 0) {
            entry->AdjustCount(0, 0, true);
        }

        for (ExtraListNode_237050* cur = extraHead; cur != nullptr && cur->list != nullptr; cur = cur->next) {
            if (cur->list->IsWorn(true, false)) {
                a_out->PushBack(entry->object00);
                break;
            }
        }
    }
}
