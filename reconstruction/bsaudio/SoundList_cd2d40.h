// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; community headers; through MemoryManager.h, sibling symbol-file names).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SoundList_cd2d40::AddFront, next, previous, value, sentinel, CreateList, node, inserted: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// SoundList_cd2d40, SoundNode_cd2d40, ListedSound_cd2d40, AllocateNode, a_value: GUESS(low); a list of sounds
// MemoryManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included header
#pragma once

#include "../bscore/MemoryManager.h"

struct ListedSound_cd2d40;

// A place in the list.
struct SoundNode_cd2d40 {
    SoundNode_cd2d40* next;      // 00
    SoundNode_cd2d40* previous;  // 08
    ListedSound_cd2d40* value;   // 10
};

// The list: a ring that starts and ends at a node without a sound.
struct SoundList_cd2d40 {
    bool AddFront(ListedSound_cd2d40* const& a_value);  // compared: 0xcd2d40

    // Takes memory for a node.
    static SoundNode_cd2d40* AllocateNode()
    {
        return static_cast<SoundNode_cd2d40*>(MemoryManager::Instance().Allocate(sizeof(SoundNode_cd2d40), 0, false));
    }

    // Makes the node without a sound.
    bool CreateList()
    {
        sentinel = AllocateNode();
        if (sentinel) {
            sentinel->next = sentinel;
            sentinel->previous = sentinel;
        }
        return sentinel != nullptr;
    }

    SoundNode_cd2d40* sentinel;  // 00
};
