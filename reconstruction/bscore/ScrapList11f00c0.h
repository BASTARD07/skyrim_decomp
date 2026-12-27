// Source exposure: mixed (the pinned image listing; a sibling decompilation, whose names the merged list 0x502800 uses; community headers through bscore/ScrapHeapAllocator1d04c0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x502800 (bscore/ScrapList502800.cpp) and written from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14055d170.cpp:1
// Clear, Free, Node, pNext, pPrev, pSentinel: GUESS(medium) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as ScrapList502800.h names them
// FreeSentinel, node, next: GUESS(low)
// ScrapList11f00c0, payload, a_block: GUESS(low) STANDIN; the element type is not known
// MemoryManager, ScrapHeap, Deallocate, GetThreadScrapHeap, SetUpOnce, g_memoryManager, g_memoryManagerState: from bscore/ScrapHeapAllocator1d04c0.h, labelled there
// Adapted bodies: Clear, Free, FreeSentinel and the destructor, from the merged unit 0x502800 (bscore/ScrapList502800.h and .cpp)
#pragma once

#include "ScrapHeapAllocator1d04c0.h"

// A ring of nodes from the thread's scrap heap; the sentinel closes the ring.
class ScrapList11f00c0
{
public:
    struct Node
    {
        Node* pNext;    // 00
        Node* pPrev;    // 08
        void* payload;  // 10
    };

    ~ScrapList11f00c0();

private:
    // Frees every node except the sentinel and closes the ring again.
    void Clear()
    {
        if (pSentinel) {
            Node* node = pSentinel->pNext;
            while (node != pSentinel) {
                Node* next = node->pNext;
                Free(node);
                node = next;
            }
            pSentinel->pPrev = pSentinel;
            pSentinel->pNext = pSentinel;
        }
    }

    // Gives the sentinel back; the list has none afterwards.
    void FreeSentinel()
    {
        if (pSentinel) {
            Free(pSentinel);
            pSentinel = nullptr;
        }
    }

    // Gives a block back to the scrap heap of this thread.
    static void Free(void* a_block)
    {
        if (g_memoryManagerState != 2) {
            g_memoryManager.SetUpOnce(&g_memoryManagerState);
        }
        g_memoryManager.GetThreadScrapHeap(0)->Deallocate(a_block);
    }

    Node* pSentinel;  // 00
};
