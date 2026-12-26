// Source exposure: mixed (the pinned image listing; community declarations, sibling decompilation code and sibling symbol-file names through bscore/AutoMemContext.h and bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x155dd70 Function155dd70
#include "FreeFunction_155dd70.h"

// Inserts a_node into either the linked list or the lazily allocated index under memory context 0x20 and increments count.
void Function155dd70(List_155dd70* a_self, Node_155dd70* a_node, bool a_prepend)
{
    AutoMemContext memCtx(0x20u);
    if ((a_self->flags26 & 1u) > 0u) {
        if (a_prepend) {
            if (a_self->head == nullptr) {
                a_self->tail = a_node;
            }
            a_node->next = a_self->head;
            a_self->head = a_node;
        } else {
            if (a_self->head == nullptr) {
                a_self->head = a_node;
                a_self->tail = a_node;
            } else {
                a_self->tail->next = a_node;
                a_self->tail = a_node;
            }
            a_node->next = nullptr;
        }
    } else {
        if (a_self->index == nullptr) {
            a_self->index = new Index_155dd70(0x64u);
        }
        a_self->index->Insert(a_node, a_node->key18);
    }
    ++a_self->count;
}
