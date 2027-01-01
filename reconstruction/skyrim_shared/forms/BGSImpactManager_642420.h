// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; Fallout 4 sibling; the pinned image listing; through bscore/BSTEventSink.h, bscore/BSTSingletonSDM.h, bscore/MemoryManager.h and bsmain/Setting_116fda0.h, the sources named there).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_9_f4.cpp:137
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_c_o2.cpp:864
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_9_f4.cpp:62 (BSTListConstIterator::operator->, operator++)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b00000_c_f4.cpp:49 (similar body: BSTListHeapAllocator::AllocateNode; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_b_o2.cpp:495 (the same BSTList::AddBack for another item; found by the origin check after drafting, not opened, nothing adapted)
// Adapted bodies: BGSImpactManager::ProcessEvent, CollisionSoundPlayedRecently, the iterators, BSTList::Find and the history item (first file); BSTList::AddBack, CreateList, CreateNode and AllocateNode (second file); CC0-1.0
// BGSImpactManager, BGSFootstepEvent, BGSCombatImpactEvent, BGSCollisionSoundEvent: EXE_RTTI
// BGSImpactManager::ProcessEvent, BGSMaterialType, a_event, a_eventSource, a_materialID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMaterialType::GetMaterialType: CRASHLOGGER_PDB(59818@2026.10.24)
// T, BSTList::iterator, BSTList, BSTListNode, BSTListHeapAllocator, BSTListConstIterator, BSTListIterator, begin, end, Find, AddBack, CreateList, CreateNode, AllocateNode, BSTListConstIterator::pCurrent, BSTListNode::pNext, ::pPrev, ::Item, BSTList::pList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; the merged bscore/BSTList.h declares only the clean-up half of the list
// BGSCollisionSoundEvent::Material1, ::Material2, CollisionSoundHistoryItem, MType1, MType2, uiLastCollisionTime, CollisionSoundHistory, CollisionSoundPlayedRecently, PlayCollisionSound: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Allocator, a_node, a_other, a_item, a_material, a_otherMaterial, a_material1, a_material2, a_time, a_searchItem, a_currentTime, last, BGSImpactManager::unk28, g_counterValue3275610, g_iCollisionSoundTimeDelta20b56f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSTEventSink.h"
#include "bscore/BSTSingletonSDM.h"
#include "bscore/MemoryManager.h"
#include "bsmain/Setting_116fda0.h"
#include "skyrim_shared/forms/TESForm_2e1810.h"

struct BGSFootstepEvent;
struct BGSCombatImpactEvent;

// Two materials that hit each other; what follows the materials is not declared.
struct BGSCollisionSoundEvent
{
    std::uint32_t Material1;  // 00
    std::uint32_t Material2;  // 04
};

// What something is made of. Partial view.
class BGSMaterialType : public TESForm
{
public:
    static BGSMaterialType* GetMaterialType(std::uint32_t a_materialID);  // callee at 0x3226f0
};

// Plays the sound that one material makes on another; false when it has none.
bool PlayCollisionSound(const BGSMaterialType& a_material, BGSMaterialType& a_otherMaterial, const BGSCollisionSoundEvent& a_event);  // callee at 0x6441d0

extern std::uint32_t g_counterValue3275610;                  // data at 0x3275610, guess: the clock of the game in milliseconds
extern Setting       g_iCollisionSoundTimeDelta20b56f0;      // data at 0x20b56f0

// One node of the ring; the head node is a node like the others, with an unused item.
template <class T>
class BSTListNode
{
public:
    BSTListNode* pNext;  // 00
    BSTListNode* pPrev;  // 08
    T            Item;   // 10
};

// Takes the nodes from the engine's allocator.
template <class T>
class BSTListHeapAllocator
{
public:
    // Raw storage for one node.
    BSTListNode<T>* AllocateNode() { return static_cast<BSTListNode<T>*>(MemoryManager::Instance().Allocate(sizeof(BSTListNode<T>), 0, false)); }
};

// A position in the ring that only reads.
template <class T>
class BSTListConstIterator
{
public:
    BSTListConstIterator(BSTListNode<T>* a_node) : pCurrent(a_node) {}

    bool                  operator!=(const BSTListConstIterator& a_other) const { return pCurrent != a_other.pCurrent; }
    const T&              operator*() const { return pCurrent->Item; }
    const T*              operator->() const { return &pCurrent->Item; }
    BSTListConstIterator& operator++()
    {
        pCurrent = pCurrent->pNext;
        return *this;
    }

    BSTListNode<T>* pCurrent;  // 00
};

// A position in the ring; the base holds everything.
template <class T>
class BSTListIterator : public BSTListConstIterator<T>
{
public:
    BSTListIterator(BSTListNode<T>* a_node) : BSTListConstIterator<T>(a_node) {}
};

// A doubly linked ring whose head node is made when the first item is added.
template <class T, template <class> class Allocator>
class BSTList : public Allocator<T>
{
public:
    using iterator = BSTListIterator<T>;

    iterator begin() { return iterator(pList ? pList->pNext : nullptr); }
    iterator end() { return iterator(pList); }

    // The first item equal to the given one, or the end.
    iterator Find(const T& a_item)
    {
        iterator       it = begin();
        const iterator last = end();
        iterator       found = last;
        for (; it != last; ++it) {
            if (found != last) {
                break;
            }
            if (*it == a_item) {
                found = it;
            }
        }
        return found;
    }

    // Puts a copy of the item before the head node; false when there is no memory for it.
    bool AddBack(const T& a_item)
    {
        bool added = false;
        if (pList || CreateList()) {
            BSTListNode<T>* node = CreateNode(a_item);
            if (node) {
                node->pNext = pList;
                node->pPrev = pList->pPrev;
                pList->pPrev->pNext = node;
                pList->pPrev = node;
                added = true;
            }
        }
        return added;
    }

private:
    // Makes the head node, which points at itself both ways.
    bool CreateList()
    {
        pList = this->AllocateNode();
        if (pList) {
            pList->pNext = pList;
            pList->pPrev = pList;
        }
        return pList != nullptr;
    }

    // Makes a node that holds a copy of the item.
    BSTListNode<T>* CreateNode(const T& a_item)
    {
        BSTListNode<T>* node = this->AllocateNode();
        if (node) {
            new (&node->Item) T(a_item);
        }
        return node;
    }

    BSTListNode<T>* pList;  // 00
};

// Turns footsteps, combat hits and collisions into sounds and effects.
class BGSImpactManager : public BSTEventSink<BGSFootstepEvent>, public BSTEventSink<BGSCombatImpactEvent>, public BSTEventSink<BGSCollisionSoundEvent>, public BSTSingletonSDM<BGSImpactManager, BSTSingletonSDMOpStaticBuffer>
{
public:
    // Two materials that sounded together, and when.
    struct CollisionSoundHistoryItem
    {
        CollisionSoundHistoryItem(std::uint32_t a_material1, std::uint32_t a_material2, std::uint32_t a_time) : MType1(a_material1), MType2(a_material2), uiLastCollisionTime(a_time) {}

        // Whether both are about the same two materials, in either order.
        bool operator==(const CollisionSoundHistoryItem& a_other) const
        {
            return (MType1 == a_other.MType1 && MType2 == a_other.MType2) || (MType1 == a_other.MType2 && MType2 == a_other.MType1);
        }

        std::uint32_t MType1;               // 00
        std::uint32_t MType2;               // 04
        std::uint32_t uiLastCollisionTime;  // 08
    };

    BSEventNotifyControl ProcessEvent(const BGSFootstepEvent* a_event, BSTEventSource<BGSFootstepEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const BGSCombatImpactEvent* a_event, BSTEventSource<BGSCombatImpactEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const BGSCollisionSoundEvent* a_event, BSTEventSource<BGSCollisionSoundEvent>* a_eventSource) override;  // compared: 0x642420

    BSTList<CollisionSoundHistoryItem, BSTListHeapAllocator> CollisionSoundHistory;  // 20
    std::uint8_t                                             unk28[0x30];            // 28

private:
    // Whether the same two materials sounded at most the set time ago.
    bool CollisionSoundPlayedRecently(const CollisionSoundHistoryItem& a_searchItem, std::uint32_t a_currentTime)
    {
        BSTList<CollisionSoundHistoryItem, BSTListHeapAllocator>::iterator found = CollisionSoundHistory.Find(a_searchItem);
        return found != CollisionSoundHistory.end() && a_currentTime - found->uiLastCollisionTime <= g_iCollisionSoundTimeDelta20b56f0.data.u;
    }
};
static_assert(sizeof(BSTListNode<BGSImpactManager::CollisionSoundHistoryItem>) == 0x20, "BSTListNode size");
static_assert(offsetof(BGSImpactManager, CollisionSoundHistory) == 0x20, "BGSImpactManager::CollisionSoundHistory offset");
static_assert(sizeof(BGSImpactManager) == 0x58, "BGSImpactManager size");
