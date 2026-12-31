// Source exposure: mixed (community declarations; sibling sources; the executable's run-time type information; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:98
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_4_f4_mbstarrayheap.cpp:358
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:158 (BSTArrayIterator::operator*, BSTArrayIterator::operator++ and the array members; read while drafting)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404bc550.cpp:50 resembles BSTArray::RemoveAt (named by the origin check after the code was written; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_0_f4.cpp:301 (the name RemoveAllDecals)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (named by the origin check after the code was written; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (named by the origin check after the code was written; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_0_f5_mbsfixedstring-bsscraparray-bstarray.cpp:212 resembles BSTArray::begin (named by the origin check after the code was written; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dd0000_0_f4.cpp:144 resembles BSTArray::end (named by the origin check after the code was written; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_a_o2.cpp:419 resembles BSTArray::IndexOf (named by the origin check after the code was written; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140af0000_8_o2.cpp:128 resembles BSTArray::RemoveFast (named by the origin check after the code was written; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142800000_f_f4_mbstarrayheap.cpp:153 resembles BSTArray::ConditionalRemove (named by the origin check after the code was written; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_d_o2.cpp:517 resembles BSTArray::Clear (named by the origin check after the code was written; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_a_f4_mbsscraparray-bstarray.cpp:109 resembles BSTArray::DestroyItems (named by the origin check after the code was written; not opened; nothing was adapted from it; CC0-1.0)
// Community source: BSTArray::operator[] resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (named by the origin check after the code was written; MIT)
// Adapted bodies: BSTArray::ConditionalRemove, RemoveFast, BSTArrayIterator and RemoveTempDecalNodeFunctor from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp; BSTArray::RemoveAt, Remove and Clear from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_4_f4_mbstarrayheap.cpp (both CC0-1.0), corrected to the pinned image listing; IndexOf, DestroyItems and the copy constructor of BSTArrayIterator from the merged bscore/BSTArray_ce0980.h
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BGSDecalNode, ShadowSceneNode: EXE_RTTI
// BSTArrayIterator, pEntry, apEntry, arOther, begin, end, Remove, RemoveAt, RemoveFast, ConditionalRemove, aFunctor, abRemoveFast, auiIndex, auiCount, aIter, uiIndex, eResult, bshouldDelete, ForEachResult, kStop, kContinue, RemoveTempDecalNodeFunctor, arspNode, abShouldDelete, BSTArray::Clear, abFreeMemory, it, MoveItems: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSDecalManager::RemoveAllDecals: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in src/f4staging/f4blk_140f10000_0_f4.cpp:301
// BGSDecalManager, decalCountCurrentFrame, skinDecalCountCurrentFrame, decalCount, skinDecalCount, decals, decalEmitters, decalNodes, unk60, unk00, unk14, BGSDecalNode::decals, _data, _capacity, _size, size, data, i, a_count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IndexOf, aPos, Free, DestroyItems, DeleteAll, unk04, unk0C, a_item, a_items, a_to, a_from, a_itemSize, scene, node, guard, a_onlyUnused: GUESS(low)
// ShadowSceneNode::UpdateAlwaysRenderObject, a_object, a_notify, a_add, g_shadowSceneNode20d68b0: GUESS(low); as in the merged skyrim_shared/world/TESObjectLAND_2aec40.h
// BGSDecalNode::Function2033b0, a_decal: GUESS(low); as in the merged skyrim_shared/tempeffects/BGSDecalNode.h
// BSNonReentrantSpinLockGuard, a_lock, lock, g_decalLock21a3df0: GUESS(low); as in the merged BGSDecalManager_1ffdf0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSNonReentrantSpinLock.h"
#include "../../gamebryo/nimain/NiPointer_3bfd30.h"
#include "../tempeffects/BSTempEffect_4b76f0.h"

class BGSDecalEmitter;

namespace BSContainer
{
    // What a function that is given each element answers.
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

// The element count of an engine array.
class BSTArrayBase
{
public:
    // Moves a_count items of a_items from index a_from to index a_to.
    void MoveItems(void* a_items, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

    // The number of elements.
    std::uint32_t size() const { return _size; }

    std::uint32_t _size;  // 00
    std::uint32_t unk04;  // 04
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    void Free();  // callee at 0xce0ed0

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

// A position in an array.
template <class T>
class BSTArrayIterator
{
public:
    // Points at the given element, or at nothing.
    explicit BSTArrayIterator(T* apEntry) : pEntry(apEntry) {}
    // Points where the other one points. The merged bscore/BSTArray_ce0980.h has this and the empty destructor too, from
    // f4blk_140180000_4_f4.cpp, whose iterator has the destructor, and from another file of the same game.
    BSTArrayIterator(const BSTArrayIterator& arOther) : pEntry(arOther.pEntry) {}
    ~BSTArrayIterator() {}

    // The element pointed at.
    T& operator*() const { return *pEntry; }

    // Moves to the next element.
    BSTArrayIterator& operator++()
    {
        ++pEntry;
        return *this;
    }

    // True until both point at the same element.
    bool operator!=(const BSTArrayIterator& arOther) const { return pEntry != arOther.pEntry; }

    T* pEntry;  // 00
};

// An engine array on the heap.
template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // The first element.
    T* data() const { return static_cast<T*>(this->_data); }
    // The element at a position; the index is not checked.
    T& operator[](std::uint32_t auiIndex) const { return data()[auiIndex]; }

    // The first position; an empty array starts and ends at nothing.
    BSTArrayIterator<T> begin() { return BSTArrayIterator<T>(_size == 0 ? nullptr : data()); }
    // The position after the last element.
    BSTArrayIterator<T> end() { return BSTArrayIterator<T>(_size == 0 ? nullptr : data() + _size); }

    // The index of the element at a position.
    std::uint32_t IndexOf(BSTArrayIterator<T> aPos) const { return static_cast<std::uint32_t>(aPos.pEntry - data()); }

    // Removes elements by moving the last ones into the gap.
    void RemoveFast(std::uint32_t auiIndex, std::uint32_t auiCount);  // callee at 0x202d90 for the decal nodes

    // Removes the element at a position by moving the last one into its place; returns the position of the gap.
    BSTArrayIterator<T> RemoveFast(BSTArrayIterator<T> aIter)
    {
        const std::uint32_t uiIndex = IndexOf(aIter);
        RemoveFast(uiIndex, 1);
        return BSTArrayIterator<T>(_size == 0 ? nullptr : data() + uiIndex);
    }

    // Removes elements and keeps the order of the rest.
    void Remove(std::uint32_t auiIndex, std::uint32_t auiCount)
    {
        if (auiCount == _size) {
            Clear(false);
        } else {
            DestroyItems(data() + auiIndex, auiCount);
            MoveItems(this->_data, auiIndex, auiIndex + auiCount, _size - auiIndex - auiCount, sizeof(T));
            _size -= auiCount;
        }
    }

    // Removes the element at a position and keeps the order of the rest; returns the position of the element that followed it.
    BSTArrayIterator<T> RemoveAt(BSTArrayIterator<T> aIter)
    {
        const std::uint32_t uiIndex = IndexOf(aIter);
        Remove(uiIndex, 1);
        return BSTArrayIterator<T>(_size == 0 ? nullptr : data() + uiIndex);
    }

    // Removes every element the functor marks, until the functor says stop. With abRemoveFast the last element fills each gap, otherwise the order is kept.
    template <class F>
    void ConditionalRemove(const F& aFunctor, bool abRemoveFast)
    {
        BSTArrayIterator<T>        it = begin();
        BSContainer::ForEachResult eResult = BSContainer::ForEachResult::kContinue;
        while (it != end() && eResult == BSContainer::ForEachResult::kContinue) {
            bool bshouldDelete = false;
            eResult = aFunctor(*it, bshouldDelete);
            if (bshouldDelete) {
                if (abRemoveFast) {
                    it = RemoveFast(it);
                } else {
                    it = RemoveAt(it);
                }
            } else {
                ++it;
            }
        }
    }

    // Destroys the elements; the storage goes too when that is asked for.
    void Clear(bool abFreeMemory)
    {
        if (this->_data) {
            DestroyItems(data(), _size);
            if (abFreeMemory) {
                this->Free();
            }
            _size = 0;
        }
    }

    // guess: deletes the objects the elements point to and empties the array; the storage goes too when that is asked for.
    void DeleteAll(bool abFreeMemory);  // callee at 0x201c10 for the decal emitters

private:
    // Destroys elements in order.
    static void DestroyItems(T* a_item, std::uint32_t a_count)
    {
        for (std::uint32_t i = 0; i < a_count; ++i) {
            a_item->~T();
            ++a_item;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// The root of the drawn scene. Partial view: its own slots and members are left out.
class ShadowSceneNode : public NiNode
{
public:
    void UpdateAlwaysRenderObject(NiAVObject* a_object, bool a_notify, bool a_add);  // callee at 0x150e1f0
};

extern ShadowSceneNode*       g_shadowSceneNode20d68b0;  // data at 0x20d68b0
extern BSNonReentrantSpinLock g_decalLock21a3df0;        // data at 0x21a3df0

// Holds a lock for as long as it lives.
class BSNonReentrantSpinLockGuard
{
public:
    explicit BSNonReentrantSpinLockGuard(BSNonReentrantSpinLock& a_lock) : lock(a_lock) { lock.Lock(); }
    ~BSNonReentrantSpinLockGuard() { lock.Unlock(); }

    BSNonReentrantSpinLock& lock;  // 00
};

// The node in the scene that holds the decals of one object. Partial view: its last member is left out.
class BGSDecalNode : public NiNode
{
public:
    // guess: takes a decal out of the list, or the finished ones when none is given
    void Function2033b0(BSTempEffect* a_decal);

    BSTArray<NiPointer<BSTempEffect>> decals;  // 128
};
static_assert(offsetof(BGSDecalNode, decals) == 0x128, "BGSDecalNode::decals offset");

// Marks the decal nodes that hold no decal any more or are in no scene, and takes the first kind out of the scene.
struct RemoveTempDecalNodeFunctor
{
    BSContainer::ForEachResult operator()(NiPointer<BGSDecalNode>& arspNode, bool& abShouldDelete) const
    {
        ShadowSceneNode* const scene = g_shadowSceneNode20d68b0;
        if (arspNode.get()) {
            if (arspNode->parent) {
                arspNode->Function2033b0(nullptr);
                if (arspNode->decals.size() == 0) {
                    scene->UpdateAlwaysRenderObject(arspNode.get(), true, true);
                    arspNode->parent->DetachChild2(arspNode.get());
                    abShouldDelete = true;
                }
            } else {
                abShouldDelete = true;
            }
        }
        return BSContainer::ForEachResult::kContinue;
    }
};

// The game's decals. Partial view: the members after unk60 are left out.
class BGSDecalManager
{
public:
    // Empties the lists of decals; with a_onlyUnused the nodes that still hold decals stay.
    void RemoveAllDecals(bool a_onlyUnused);  // compared: 0x1ff9d0

    std::uint32_t                     unk00;                       // 00
    std::uint32_t                     decalCountCurrentFrame;      // 04
    std::uint32_t                     skinDecalCountCurrentFrame;  // 08
    std::uint32_t                     decalCount;                  // 0C
    std::uint32_t                     skinDecalCount;              // 10
    bool                              unk14;                       // 14
    BSTArray<NiPointer<BSTempEffect>> decals;                      // 18
    BSTArray<BGSDecalEmitter*>        decalEmitters;               // 30
    BSTArray<NiPointer<BGSDecalNode>> decalNodes;                  // 48
    BSTArray<NiPointer<BSTempEffect>> unk60;                       // 60
};
static_assert(offsetof(BGSDecalManager, decals) == 0x18, "BGSDecalManager::decals offset");
static_assert(offsetof(BGSDecalManager, decalNodes) == 0x48, "BGSDecalManager::decalNodes offset");
static_assert(offsetof(BGSDecalManager, unk60) == 0x60, "BGSDecalManager::unk60 offset");
