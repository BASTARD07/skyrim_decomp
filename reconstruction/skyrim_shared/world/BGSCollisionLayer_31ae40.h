// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSCollisionLayer, BGSCollisionLayer::~BGSCollisionLayer, ::collisionIdx, ::debugColor, ::flags, ::pad3C, ::name, ::collidesWith, TESDescription, TESDescription::fileOffset, TESDescription::chunkOffset, BSFixedString, BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArray::clear, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, ::capacity, BSTArrayBase, BSTArrayBase::size, BaseFormComponent, BaseFormComponent::~BaseFormComponent, TESForm, TESForm::~TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Free, ::pad0C, BSTArrayBase::pad04, BSTArray::~BSTArray, TESForm::unk08: GUESS(low); the array release follows unmapped/leaves/ArrayLeaf325320.cpp in this repository
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 resembles BSTArray::~BSTArray (found by the origin check after drafting; nothing was adapted from it; MIT)
#pragma once

#include <cstdint>
#include <cstddef>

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

    void clear()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // out of line

    std::uint8_t unk08[0x18];  // 08
};

class BSFixedString
{
public:
    ~BSFixedString();  // out of line

    const char* data;  // 00
};

class TESDescription : public BaseFormComponent
{
public:
    std::uint32_t fileOffset;   // 08
    std::uint32_t chunkOffset;  // 0C
};

class BGSCollisionLayer : public TESForm, public TESDescription
{
public:
    ~BGSCollisionLayer() override;

    std::uint32_t collisionIdx;                  // 30
    std::uint32_t debugColor;                    // 34
    std::uint32_t flags;                         // 38
    std::uint32_t pad3C;                         // 3C
    BSFixedString name;                          // 40
    BSTArray<BGSCollisionLayer*> collidesWith;   // 48
};
static_assert(sizeof(BGSCollisionLayer) == 0x60, "BGSCollisionLayer size");
