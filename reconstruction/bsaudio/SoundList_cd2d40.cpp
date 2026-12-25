// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; community headers; through MemoryManager.h, sibling symbol-file names).
// Code origin: adapted from the sibling decompilation; adapted bodies: SoundList_cd2d40::AddFront.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcd2d40 SoundList_cd2d40::AddFront
// CI hash: 0xcd2d40 ?AddFront@SoundList_cd2d40@@QEAA_NAEBQEAUListedSound_cd2d40@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ae0000_1_o2.cpp:359
// Adapted bodies: SoundList_cd2d40::AddFront.
#include "SoundList_cd2d40.h"

// Adds a sound at the start of the list. Returns false when there is no memory for it.
bool SoundList_cd2d40::AddFront(ListedSound_cd2d40* const& a_value)
{
    bool inserted = false;
    if (sentinel || CreateList()) {
        SoundNode_cd2d40* node = AllocateNode();
        if (node) {
            node->value = a_value;
            node->previous = sentinel;
            node->next = sentinel->next;
            sentinel->next->previous = node;
            sentinel->next = node;
            inserted = true;
        }
    }
    return inserted;
}
