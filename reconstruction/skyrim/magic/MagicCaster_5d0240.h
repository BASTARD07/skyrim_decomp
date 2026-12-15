// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicCaster, MagicCaster::~MagicCaster, MagicCaster::sounds, MagicCaster::desiredTarget, MagicCaster::pad24, MagicCaster::currentSpell, MagicCaster::state, MagicCaster::castingTimer, MagicCaster::currentSpellCost, MagicCaster::magnitudeOverride, MagicCaster::nextTargetUpdate, MagicCaster::projectileTimer, MagicItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle, BSSoundHandle::IsValid, BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::pad5, BSSoundHandle::pad6, BSSoundHandle::state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArray::operator[], BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle::Functioncc9dd0: GUESS(low); as named in bsaudio/BSSoundHandle_cc9dd0.h in this repository
// BSTArrayHeapAllocator::Free, BSTArrayHeapAllocator::pad0C, BSTArrayHeapAllocator::~BSTArrayHeapAllocator, BSTArrayBase::pad04, BSTArrayBase::~BSTArrayBase, BSTArray::~BSTArray: GUESS(low); the array release follows unmapped/leaves/ArrayLeaf325320.cpp in this repository
#pragma once

#include <cstdint>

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

class BSSoundHandle
{
public:
    bool IsValid() const;  // out of line
    bool Functioncc9dd0();  // out of line; matched in bsaudio/BSSoundHandle_cc9dd0.cpp

    std::uint32_t soundID;   // 0
    bool assumeSuccess;      // 4
    std::uint8_t pad5;       // 5
    std::uint16_t pad6;      // 6
    std::uint32_t state;     // 8
};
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
