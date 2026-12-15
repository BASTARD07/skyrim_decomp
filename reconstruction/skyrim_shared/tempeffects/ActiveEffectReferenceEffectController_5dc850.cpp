// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5dc850 ActiveEffectReferenceEffectController::RemoveFromList
// CI hash: 0x5dc850 ?RemoveFromList@ActiveEffectReferenceEffectController@@QEAAXPEAUListItem@@@Z
// Adapted bodies: none
#include "ActiveEffectReferenceEffectController_5dc850.h"

// Unlink and delete the first list node holding the item; the head node is emptied in place by pulling up its successor.
void ActiveEffectReferenceEffectController::RemoveFromList(ListItem* a_item)
{
    SimpleListNode* head = unk08->attachedList;
    if (!head || !a_item) {
        return;
    }
    SimpleListNode* second = head->next;
    if (!second && !head->item) {
        return;
    }
    SimpleListNode* node = head;
    SimpleListNode* prev = head;
    while (node && node->item != a_item) {
        prev = node;
        node = node->next;
    }
    if (!node) {
        return;
    }
    if (node == head) {
        if (second) {
            head->next = second->next;
            head->item = second->item;
            second->next = nullptr;
            DeleteSimpleListNode(second, kDeleteStorage);
        } else {
            head->item = nullptr;
        }
        return;
    }
    prev->next = node->next;
    node->next = nullptr;
    DeleteSimpleListNode(node, kDeleteStorage);
}
