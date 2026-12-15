// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDismemberedLimbs, ExtraDismemberedLimbs::~ExtraDismemberedLimbs, ExtraDismemberedLimbs::limbs, ExtraDismemberedLimbs::eaten, ExtraDismemberedLimbs::unk13, ExtraDismemberedLimbs::unk14, ExtraDismemberedLimbs::deathObject, ExtraDismemberedLimbs::dismemberedLimbs, ExtraDismemberedLimbs::lastHitLimb, ExtraDismemberedLimbs::pad3C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDismemberedLimbs::DismemberedLimb, DismemberedLimb::objects, DismemberedLimb::limb, DismemberedLimb::unk19, DismemberedLimb::unk1A, DismemberedLimb::pad1B, DismemberedLimb::pad1C, BSExtraData, BSExtraData::next, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArray::operator[], BSTArray::clear, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Free, BSTArrayHeapAllocator::pad0C, BSTArrayHeapAllocator::~BSTArrayHeapAllocator, BSTArrayBase::pad04, BSTArrayBase::~BSTArrayBase, BSTArray::~BSTArray, block, bytes: GUESS(low); the array release follows unmapped/leaves/ArrayLeaf325320.cpp in this repository
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 resembles BSTArray::~BSTArray (found by the origin check after drafting; nothing was adapted from it; MIT)
#pragma once

#include <cstddef>
#include <cstdint>

void operator delete(void* block, std::size_t bytes) noexcept;

struct BSTArrayHeapAllocator
{
    ~BSTArrayHeapAllocator();  // out of line
    void Free();

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
};

struct BSTArrayBase
{
    ~BSTArrayBase();  // out of line

    std::uint32_t size;   // 00
    std::uint32_t pad04;  // 04
};

template <class T>
struct BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
    ~BSTArray() { clear(); }

    T& operator[](std::uint32_t a_index)
    {
        T* const elems = static_cast<T*>(data);
        return elems[a_index];
    }

    void clear()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class BSExtraData
{
public:
    virtual ~BSExtraData() {}

    BSExtraData* next;  // 08
};

class TESForm;

class ExtraDismemberedLimbs : public BSExtraData
{
public:
    struct DismemberedLimb
    {
        BSTArray<TESForm*> objects;  // 00
        std::uint8_t limb;           // 18
        bool unk19;                  // 19
        bool unk1A;                  // 1A
        std::uint8_t pad1B;          // 1B
        std::uint32_t pad1C;         // 1C
    };
    static_assert(sizeof(DismemberedLimb) == 0x20, "DismemberedLimb size");

    ~ExtraDismemberedLimbs() override;

    std::uint16_t limbs;                         // 10
    bool eaten;                                  // 12
    std::uint8_t unk13;                          // 13
    std::uint32_t unk14;                         // 14
    TESForm* deathObject;                        // 18
    BSTArray<DismemberedLimb*> dismemberedLimbs;  // 20
    std::uint32_t lastHitLimb;                   // 38
    std::uint32_t pad3C;                         // 3C
};
static_assert(sizeof(ExtraDismemberedLimbs) == 0x40, "ExtraDismemberedLimbs size");
