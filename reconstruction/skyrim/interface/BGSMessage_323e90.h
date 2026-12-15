// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMessage, BGSMessage::menuButtons, BGSMessage::icon, BGSMessage::ownerQuest, BGSMessage::flags, BGSMessage::displayTime, MESSAGEBOX_BUTTON, BSSimpleList, BSSimpleList::Node, Node::item, Node::next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function323e90, push_back, unk20, MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250: GUESS(low); Function323e90 appends a button to menuButtons; the heap singleton, its init guard and its allocation call
#pragma once

#include <cstddef>
#include <cstdint>
#include "skyrim_shared/forms/TESForm.h"

class BGSMenuIcon;
class TESQuest;
struct MESSAGEBOX_BUTTON;

extern "C" {
    extern std::uint32_t MemMgrGuard_369ac98;
    extern std::uint8_t MemMgrInst_369a810[1];
    void __cdecl MemMgrEnsure_cde810(void* self, std::uint32_t* state);
    void* __cdecl MemMgrAlloc_cde250(void* self, std::size_t size, std::uint32_t align, bool alignReq);
}

template <class T>
class BSSimpleList
{
public:
    struct Node
    {
        // Nodes come from the game heap, whose singleton is initialised on first use.
        static void* operator new(std::size_t a_size)
        {
            if (MemMgrGuard_369ac98 != 2u) {
                MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
            }
            return MemMgrAlloc_cde250(MemMgrInst_369a810, a_size, 0u, false);
        }

        Node(T a_item, Node* a_next) : item(a_item), next(a_next) {}

        T     item;  // 00
        Node* next;  // 08
    };

    // Appends an item at the tail (optionally through a node-creating callback); fills the inline head node when it is empty.
    // The callback parameter follows the call shape of the already merged unit reconstruction/bscore/BSSimpleList_3df0e0.h.
    void push_back(T a_item, Node* (*a_create)(T, void*) = nullptr, void* a_data = nullptr)
    {
        if (a_item) {
            Node* tail = &_listHead;
            while (tail->next) {
                tail = tail->next;
            }
            if (tail->item) {
                tail->next = a_create ? a_create(a_item, a_data) : new Node(a_item, nullptr);
            } else {
                tail->item = a_item;
            }
        }
    }

    Node _listHead;  // 00
};
static_assert(sizeof(BSSimpleList<MESSAGEBOX_BUTTON*>) == 0x10, "BSSimpleList size");

class BGSMessage : public TESForm
{
public:
    void Function323e90(MESSAGEBOX_BUTTON* a_button);  // compared: 0x323e90

    std::uint8_t unk20[0x20];  // 20
    BGSMenuIcon* icon;         // 40
    TESQuest*    ownerQuest;   // 48
    BSSimpleList<MESSAGEBOX_BUTTON*> menuButtons;  // 50
    std::uint32_t flags;       // 60
    std::uint32_t displayTime; // 64
};
static_assert(offsetof(BGSMessage, menuButtons) == 0x50, "menuButtons offset");
static_assert(sizeof(BGSMessage) == 0x68, "BGSMessage size");
