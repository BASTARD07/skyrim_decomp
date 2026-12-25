// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; sibling symbol map through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; offsets and calls follow the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GROUP_REACTION::operator new (GROUP_REACTION::operatornew in the origin check) and BSSimpleList::operator new (BSSimpleList::operatornew in the origin check) follow the cited sibling SetReaction unit; BSSimpleList::AddTail is the tail step of the cited sibling SetFightReaction, a method in the cited sibling list file (all CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140165be0.cpp:78
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_5_f4.cpp:70
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_5_f4.cpp:91
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesreactionform.cpp:409
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:38
// TESReactionForm, TESReactionForm::reactions, groupFormType, form, reaction, fightReaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, BSSimpleList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESReactionForm::SetFightReaction, apForm, aiFightReaction, GROUP_REACTION: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSimpleList::BSSimpleList, BSSimpleList::AddTail: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_item, a_size, kMemContextForms, unk19: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h; MemoryManager: from bscore/MemoryManager.h; labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "declarations/BaseFormComponent.h"

class TESForm;

// A singly linked list whose first node is the list object itself.
template <class T>
class BSSimpleList
{
public:
    // A last node that holds an item.
    BSSimpleList(const T& a_item) : item(a_item), next(nullptr) {}

    // Takes the memory from the game's allocator.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Adds an item behind the last node; an empty list keeps it in its first node.
    void AddTail(const T& a_item)
    {
        BSSimpleList<T>* tail = this;
        while (tail->next) {
            tail = tail->next;
        }
        if (tail->item) {
            tail->next = new BSSimpleList<T>(a_item);
        } else {
            tail->item = a_item;
        }
    }

    T                item;  // 00
    BSSimpleList<T>* next;  // 08
};

class TESReactionForm : public BaseFormComponent
{
public:
    // How this form's owner reacts to one form.
    struct GROUP_REACTION
    {
        // Takes the memory from the game's allocator.
        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        TESForm*      form;           // 00
        std::int32_t  reaction;       // 08
        std::uint32_t fightReaction;  // 0C
    };
    static_assert(sizeof(GROUP_REACTION) == 0x10, "GROUP_REACTION size");

    void SetFightReaction(TESForm* apForm, std::uint32_t aiFightReaction);  // compared: 0x1f03b0

    BSSimpleList<GROUP_REACTION*> reactions;      // 08
    std::uint8_t                  groupFormType;  // 18
    std::uint8_t                  unk19[7];       // 19
};
static_assert(sizeof(TESReactionForm) == 0x20, "TESReactionForm size");
