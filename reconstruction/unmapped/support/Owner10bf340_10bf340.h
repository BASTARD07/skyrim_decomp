// Source exposure: mixed (the pinned image listing; through BSTScatterTableBase_9bb380.h, community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of 0x6627b0 (unmapped/support/Owner6627b0_6627b0): source copied, the class names replaced.
// Owner10bf340, Owner10bf340::Function10bf340, Owner10bf340::head: GUESS(low) STANDIN; the owner class is not identified, only the pointer to the ring's head node is used
// Node10bf340, Node10bf340::next, Node10bf340::prev: GUESS(low) STANDIN; one node of a ring whose head node is a node like the others
// g_memoryManager, g_memoryManagerState, MemoryManagerReady, EnsureInit, Free: GUESS(low); declared in the included header
// MemoryManager: declared in the included header, which labels it and carries the MIT licence; nothing is copied from it here, so this unit stays CC0
#pragma once

#include "../../bsscript/BSTScatterTableBase_9bb380.h"

// A node of the ring: only its two links are used.
struct Node10bf340
{
    Node10bf340* next;  // 00
    Node10bf340* prev;  // 08
};

// A partial view of the class that owns the ring.
class Owner10bf340
{
public:
    // Frees every node of the ring except the head node, then makes the head node point at itself both ways; does nothing when there is no head node.
    void Function10bf340();  // compared: 0x10bf340

    Node10bf340* head;  // 00
};