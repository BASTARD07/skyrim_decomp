// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd7dba0 Functiond7dba0
// Adapted bodies: none
#include "FreeFunction_d7dba0.h"

void* Functiond7dba0(PoolManagerd7dba0* a_pool, std::size_t a_size)
{
    ListNoded7dba0* node = a_pool->backend->Slot10(a_size + sizeof(ListNoded7dba0), 0);
    if (node == nullptr)
    {
        return nullptr;
    }
    node->next = a_pool->head;
    a_pool->head = node;
    return node + 1;
}
