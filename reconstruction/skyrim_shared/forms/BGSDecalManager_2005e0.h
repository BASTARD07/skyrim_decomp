// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: BGSDecalManager::UpdateDecalEmitters, the emitter destructor and the array helpers adapted from the cited sibling bodies and corrected to the pinned image listing; the pointer helpers follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdecalmanager.cpp:1425
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:623
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:730
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:224 (the later form of the emitter update)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141410000_e_f4_mbstarray.cpp:277 (the copy constructor and destructor of BSTArrayIterator)
// DecalCleanupOwner::BGSDecalManager_UpdateDecalEmitters (BGSDecalManager::UpdateDecalEmitters here): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BGSDecalEmitter::Update, BGSDecalEmitter::~BGSDecalEmitter, BSTArrayIterator, m_pItem, QItemPtr, QBegin, QEnd, RemoveFast, auiCount, auiIndex, aOther, BSTArrayBase::MoveItems: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSDecalManager, decalCountCurrentFrame, skinDecalCountCurrentFrame, decalCount, skinDecalCount, decals, decalEmitters: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, and the emitters are plain pointers here because the image deletes them directly
// BGSDecalEmitter, unk04, impactData, particleEmitter, BGSImpactData, BSTempEffectSimpleDecal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffectParticle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, only the counted base is declared
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArray::data, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, _size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiRefObject::_refCount, NiPointer, NiPointer::_ptr, NiPointer::reset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::unk0C, BSTArrayBase::unk04, BSTArray::IndexOf, aPos, a_item, a_items, a_to, a_from, a_count, a_itemSize: GUESS(low)
// BGSDecalManager::unk00, BGSDecalManager::unk14, BGSDecalEmitter::unk00: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: BGSDecalManager::UpdateDecalEmitters, BGSDecalEmitter::~BGSDecalEmitter, BSTArrayIterator (constructors, destructor, operator*, operator++, operator!=), BSTArray (QItemPtr, QBegin, QEnd, RemoveFast) from the cited siblings; NiPointer (destructor, reset) and NiRefObject::DecRefCount from CommonLibSSE-NG
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140640000_5_f4.cpp:181 resembles NiPointer::reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140a3d8e0.cpp:18 resembles BSTArray::IndexOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiRefObject::unk0C, BGSDecalEmitter::unk05, BGSDecalEmitter::unk06: GUESS(low)
// BGSDecalManager::decals: the community header has NiPointer<BSTempEffect> as the element type; the class used here derives from it
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

struct BGSImpactData;
class BSTempEffectSimpleDecal;

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Drops one reference and deletes the object with the last one.
    void DecRefCount()
    {
        // the count is shared across threads
        const long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// Holds one reference to the object it points at.
template <class T>
class NiPointer
{
public:
    // Gives the reference back.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // Gives the reference back early and leaves the pointer empty.
    void reset()
    {
        T* const old = _ptr;
        if (old) {
            _ptr = nullptr;
            old->DecRefCount();
        }
    }

private:
    T* _ptr;  // 00
};

class BSTempEffectParticle : public NiRefObject
{
};

class BGSDecalEmitter
{
public:
    // Lets go of the particle effect; the explicit reset is that of the cited sibling body.
    ~BGSDecalEmitter() { particleEmitter.reset(); }

    void Update();  // callee at 0x200bb0

    std::int32_t                    unk00;            // 00
    bool                            unk04;            // 04; set once the emitter is finished
    bool                            unk05;            // 05
    std::uint16_t                   unk06;            // 06
    BGSImpactData*                  impactData;       // 08
    NiPointer<BSTempEffectParticle> particleEmitter;  // 10
};
static_assert(sizeof(BGSDecalEmitter) == 0x18, "BGSDecalEmitter size");

// A position in an array.
template <class T>
class BSTArrayIterator
{
public:
    // Points at the given element, or at nothing.
    explicit BSTArrayIterator(T* a_item) : m_pItem(a_item) {}

    // Points where the other one points; written out as in the cited sibling body, like the destructor.
    BSTArrayIterator(const BSTArrayIterator& aOther) : m_pItem(aOther.m_pItem) {}

    ~BSTArrayIterator() {}

    // True until both point at the same element.
    bool operator!=(const BSTArrayIterator& aOther) const { return m_pItem != aOther.m_pItem; }

    // The element pointed at.
    T& operator*() const { return *m_pItem; }

    // Moves to the next element.
    BSTArrayIterator& operator++()
    {
        ++m_pItem;
        return *this;
    }

    T* m_pItem;  // 00
};

class BSTArrayBase
{
public:
    // Moves a_count elements of a_items from index a_from to index a_to.
    void MoveItems(void* a_items, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t _size;  // 00
    std::uint32_t unk04;  // 04
};

class BSTArrayHeapAllocator
{
public:
    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    using Iterator = BSTArrayIterator<T>;

    // The elements.
    T* data() const { return static_cast<T*>(_data); }

    // The index of the element at a position.
    std::uint32_t IndexOf(Iterator aPos) const { return static_cast<std::uint32_t>(aPos.m_pItem - data()); }

    // The position of an element, or null for an empty array.
    Iterator QItemPtr(std::uint32_t auiIndex)
    {
        if (_size == 0) {
            return Iterator(nullptr);
        }
        return Iterator(data() + auiIndex);
    }

    // The first position.
    Iterator QBegin() { return QItemPtr(0); }

    // The position after the last element.
    Iterator QEnd() { return QItemPtr(_size); }

    // Removes elements by moving the last ones into the gap; returns the position of the gap.
    Iterator RemoveFast(Iterator aPos, std::uint32_t auiCount)
    {
        const std::uint32_t auiIndex = IndexOf(aPos);
        const std::uint32_t tail = _size - auiIndex - auiCount;
        const std::uint32_t moved = tail < auiCount ? tail : auiCount;
        MoveItems(_data, auiIndex, _size - moved, moved, sizeof(T));
        _size -= auiCount;
        return QItemPtr(auiIndex);
    }
};
static_assert(sizeof(BSTArray<BGSDecalEmitter*>) == 0x18, "BSTArray size");

class BGSDecalManager
{
public:
    void UpdateDecalEmitters();  // compared: 0x2005e0

    std::uint32_t              unk00;                       // 00
    std::uint32_t              decalCountCurrentFrame;      // 04
    std::uint32_t              skinDecalCountCurrentFrame;  // 08
    std::uint32_t              decalCount;                  // 0C
    std::uint32_t              skinDecalCount;              // 10
    bool                       unk14;                       // 14
    BSTArray<NiPointer<BSTempEffectSimpleDecal>> decals;    // 18
    BSTArray<BGSDecalEmitter*> decalEmitters;               // 30
};
static_assert(offsetof(BGSDecalManager, decalEmitters) == 0x30, "BGSDecalManager::decalEmitters offset");
