// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation through ScrapList502800.h; community headers through the included header).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x502800 (bscore/ScrapList502800.cpp) and written from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14055d170.cpp:1
// ScrapList502800, Clear, Free, Node, pNext, pPrev, pSentinel: from bscore/ScrapList502800.h, labelled there
// node, next: GUESS(low)
// ScrapList11f00c0, payload, a_block: GUESS(low) STANDIN; the element type is not known
// MemoryManager, ScrapHeap: declared in bscore/ScrapHeapAllocator1d04c0.h
// Adapted bodies: Clear, Free and the destructor, from the merged unit 0x502800 (bscore/ScrapList502800.h and .cpp)
#pragma once

#include "ScrapHeapAllocator1d04c0.h"
#include "ScrapList502800.h"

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
