// Source exposure: mixed (the pinned image listing; through BSTScatterTableBase_9bb380.h, community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of 0x6627b0 (unmapped/support/Owner6627b0_6627b0): source copied, the class names replaced.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x992de0 Owner992de0::Function992de0
// CI hash: 0x992de0 ?Function992de0@Owner992de0@@QEAAXXZ
// Adapted bodies: none.
#include "Owner992de0_992de0.h"

// Frees every node of the ring except the head node, then makes the head node point at itself both ways; does nothing when there is no head node.
void Owner992de0::Function992de0()
{
    if (head)
    {
        Node992de0* node = head->next;
        while (node != head)
        {
            Node992de0* next = node->next;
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
