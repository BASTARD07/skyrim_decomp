// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x992ed0 Function992ed0
// Adapted bodies: none.
#include "FreeFunction_992ed0.h"

// Unlink the current node and return it to the shared pool.
void Function992ed0(Node992ed0*** cursor)
{
    Node992ed0* node = **cursor;
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = nullptr;
    node->next = nullptr;
    if (status992ed0 != 2)
        Init992ed0(&pool992ed0, &status992ed0);
    Return992ed0(&pool992ed0, node, 0);
}
