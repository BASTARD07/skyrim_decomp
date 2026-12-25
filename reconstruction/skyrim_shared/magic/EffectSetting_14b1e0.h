// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: adapted: SetCounterEffects from the merged unit bsscript/EffectSetting_14acf0 and the pinned image listing before the cited f4_decomp body, which has the same logic, was read; its name is from there; the list helpers come from fnv_decomp
// Adapted bodies: BSSimpleList::RemoveAll, its destructor and BSSimpleList::AddHead from the cited fnv_decomp file (lines 62, 75, 81) as in the merged unit; EffectSetting::SetCounterEffects from the end of EffectSetting::Copy in the merged unit
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_f_o2.cpp:391
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24464 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_o2.cpp:466 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm, TESFile: from declarations/TESForm.h, labelled there
// EffectSetting, ~EffectSetting, ClearData, Load, InitItemImpl, Copy, GetObjectTypeName, a_mod, a_srcForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectSettingData, numCounterEffects, data, counterEffects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BSSimpleList::item, BSSimpleList::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared there on the head node of the list
// EffectSetting::SetCounterEffects: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSimpleList, RemoveAll, AddHead: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_size, a_alignment, a_alignmentRequired: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, MemoryManager::Allocate, MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// Deleter, following, node, a_deleter, a_context, a_item, a_state, a_effects, g_memoryManager369a810, g_memoryManagerState369ac98, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/TESForm.h"

class MemoryManager
{
public:
    void  EnsureInit(std::uint32_t* a_state);                                      // callee at 0xcde810
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_alignmentRequired);  // callee at 0xcde250
};

extern MemoryManager g_memoryManager369a810;       // data at 0x369a810
extern std::uint32_t g_memoryManagerState369ac98;  // data at 0x369ac98

// A singly linked list whose head node is stored inline; further nodes come from the game heap.
template <class T>
class BSSimpleList
{
public:
    using Deleter = void (*)(BSSimpleList*, void*);

    // Takes a node from the game heap.
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerState369ac98 != 2) {
            g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(a_size, 0, false);
    }

    // A node that holds one item and has no successor.
    explicit BSSimpleList(T a_item) :
        item(a_item),
        next(nullptr)
    {}

    // Frees the nodes after this one.
    ~BSSimpleList()
    {
        RemoveAll(nullptr, nullptr);
    }

    // Frees every node after the head, through the deleter when one is given, and empties the head.
    void RemoveAll(Deleter a_deleter, void* a_context)
    {
        while (next) {
            BSSimpleList* following = next->next;
            next->next = nullptr;
            if (a_deleter) {
                a_deleter(next, a_context);
            } else {
                delete next;
            }
            next = following;
        }
        item = nullptr;
    }

    // Puts an item in front, moving the item of the head into a new node.
    void AddHead(T a_item)
    {
        if (item) {
            BSSimpleList* node = new BSSimpleList(item);
            node->next = next;
            next = node;
        }
        item = a_item;
    }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

class EffectSetting : public TESForm
{
public:
    // The part of the effect data this function writes.
    struct EffectSettingData
    {
        std::uint8_t unk00[0x18];        // 00
        std::int16_t numCounterEffects;  // 18
        std::uint8_t unk1A[0xD6];        // 1A
    };
    static_assert(sizeof(EffectSettingData) == 0xF0, "EffectSettingData size");

    ~EffectSetting() override;                                // 00
    void ClearData() override;                                // 05
    bool Load(TESFile* a_mod) override;                       // 06
    void InitItemImpl() override;                             // 13
    void Copy(TESForm* a_srcForm) override;                   // 2F
    const char* GetObjectTypeName() const override;           // 39

    void SetCounterEffects(const BSSimpleList<EffectSetting*>* a_effects);  // compared: 0x14b1e0

    std::uint8_t                 unk20[0x48];     // 20
    EffectSettingData            data;            // 68
    BSSimpleList<EffectSetting*> counterEffects;  // 158
    std::uint8_t                 unk168[0x30];    // 168
};
static_assert(offsetof(EffectSetting, counterEffects) == 0x158, "EffectSetting::counterEffects offset");
static_assert(sizeof(EffectSetting) == 0x198, "EffectSetting size");
