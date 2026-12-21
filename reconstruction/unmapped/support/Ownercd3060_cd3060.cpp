// Source exposure: mixed (the pinned image listing; through BSTScatterTableBase_9bb380.h, community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of 0x6627b0 (unmapped/support/Owner6627b0_6627b0): source copied, the class names replaced.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xcd3060 Ownercd3060::Functioncd3060
// CI hash: 0xcd3060 ?Functioncd3060@Ownercd3060@@QEAAXXZ
// Adapted bodies: none.
#include "Ownercd3060_cd3060.h"

// Frees every node of the ring except the head node, then makes the head node point at itself both ways; does nothing when there is no head node.
void Ownercd3060::Functioncd3060()
{
    if (head)
    {
        Nodecd3060* node = head->next;
        while (node != head)
        {
            Nodecd3060* next = node->next;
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
