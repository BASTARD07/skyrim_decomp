// Source exposure: mixed (the pinned image listing; through BSTScatterTableBase_9bb380.h, community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6627b0 Owner6627b0::Function6627b0
// CI hash: 0x6627b0 ?Function6627b0@Owner6627b0@@QEAAXXZ
// Adapted bodies: none.
#include "Owner6627b0_6627b0.h"

// Frees every node of the ring except the head node, then makes the head node point at itself both ways; does nothing when there is no head node.
void Owner6627b0::Function6627b0()
{
    if (head)
    {
        Node6627b0* node = head->next;
        while (node != head)
        {
            Node6627b0* next = node->next;
            if (g_memoryManagerState != MemoryManagerReady)
            {
                g_memoryManager.EnsureInit(g_memoryManagerState);
            }
            g_memoryManager.Free(node, false);
            node = next;
        }
        head->prev = head;
        head->next = head;
    }
}
