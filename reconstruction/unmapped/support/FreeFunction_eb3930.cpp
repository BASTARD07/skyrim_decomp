// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeb3930 Functioneb3930
// Adapted bodies: none
#include "FreeFunction_eb3930.h"

// Frees every item stored in the singly linked list owned by a_owner, deletes all list nodes, and clears a_owner->head.
void Functioneb3930(ListOwnereb3930* a_owner)
{
    if (a_owner->head) {
        while (a_owner->head->next || a_owner->head->item) {
            FreeHeadItemeb3930(a_owner->head);
            Nodeeb3930* const head = a_owner->head;
            Nodeeb3930* const next = head->next;
            if (next) {
                head->next = next->next;
                head->item = next->item;
                next->next = nullptr;
                delete next;
            } else {
                head->item = nullptr;
            }
        }
        delete a_owner->head;
    }
    a_owner->head = nullptr;
}
