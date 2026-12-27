// Source exposure: binary-analysis (the pinned image listing; this project's header of 0xd1a910).
// Code origin: adapted from this project's reconstruction of 0xd1a910 (unmapped/support/FreeFunction_d1a910) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd1aa60 Functiond1aa60
// Labels: FreeFunction_d1aa60.h.
// Adapted bodies: 0xd1a910 (reconstruction/unmapped/support/FreeFunction_d1a910.cpp).
#include "FreeFunction_d1aa60.h"

// 0xd1aa60
// Marks all hash-table values, drops one reference of the child node and queues it when that was the last, then marks both
// trailing member values.
void Functiond1aa60(Obj_d1a910* self, Queue_d1a910* queue)
{
    for (HashMap_d1a910::Iterator it = self->table20.Begin(); !it.IsEnd(); it.Next()) {
        it.GetValue().Mark_d0b5b0(queue);
    }

    Node_d1a910* const node = self->node28;
    if (node != nullptr) {
        std::uint32_t& flags = node->flags10;
        --flags;
        // The low 26 bits count the references.
        if ((flags & 0x3FFFFFFu) == 0) {
            Queue_cf6f90(queue, node);
            node->flags10 |= 0x4000000u;
            if (!node->IsQueued()) {
                node->prev18 = queue->tail58->next08->prev18;
                node->next08 = queue->tail58->next08;
                queue->tail58->next08->prev18 = node;
                queue->tail58->next08 = node;
                queue->tail58 = node;
                node->flags10 |= 0x8000000u;
            }
        } else {
            Node_cf6c80(node);
        }
    }

    self->value48.Mark_d0b5b0(queue);
    self->value68.Mark_d0b5b0(queue);
}
