// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicCaster, MagicCaster::~MagicCaster, MagicCaster::sounds, MagicCaster::desiredTarget, MagicCaster::pad24, MagicCaster::currentSpell, MagicCaster::state, MagicCaster::castingTimer, MagicCaster::currentSpellCost, MagicCaster::magnitudeOverride, MagicCaster::nextTargetUpdate, MagicCaster::projectileTimer, MagicItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsaudio/BSSoundHandle_164a40.h
// BSSoundHandle::IsValid, BSSoundHandle::state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArray::operator[], BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle::Functioncc9dd0: GUESS(low); as named in bsaudio/BSSoundHandle_cc9dd0.h in this repository
// BSTArrayHeapAllocator::Free, BSTArrayHeapAllocator::pad0C, BSTArrayHeapAllocator::~BSTArrayHeapAllocator, BSTArrayBase::pad04, BSTArrayBase::~BSTArrayBase, BSTArray::~BSTArray: GUESS(low); the array release follows unmapped/leaves/ArrayLeaf325320.cpp in this repository
// BSSoundHandle::pad5, BSSoundHandle::pad6: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); for the draft of this unit; the included header leaves the padding unnamed
#pragma once

#include <cstdint>
#include "../../bsaudio/BSSoundHandle_164a40.h"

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
    ~BSTArray()
    {
        if (data) {
            Free();
            size = 0;
        }
    }

    T& operator[](std::uint32_t a_index)
    {
        T* const elems = static_cast<T*>(data);
        return elems[a_index];
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class MagicItem;

class MagicCaster
{
public:
    virtual ~MagicCaster();

    BSTArray<BSSoundHandle> sounds;  // 08
    std::uint32_t desiredTarget;     // 20
    std::uint32_t pad24;             // 24
    MagicItem* currentSpell;         // 28
    std::uint32_t state;             // 30
    float castingTimer;              // 34
    float currentSpellCost;          // 38
    float magnitudeOverride;         // 3C
    float nextTargetUpdate;          // 40
    float projectileTimer;           // 44
};
static_assert(sizeof(MagicCaster) == 0x48, "MagicCaster size");
