// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStoryManagerBranchNode, BGSStoryManagerBranchNode::~BGSStoryManagerBranchNode, ::children, BGSStoryManagerNodeBase, BGSStoryManagerNodeBase::~BGSStoryManagerNodeBase, ::parent, ::previousSibling, ::maxQuests, ::flags, ::conditions, BGSStoryManagerTreeForm, ::lastVisitorID, ::pad24, TESCondition, TESCondition::~TESCondition, TESCondition::head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSStoryManagerNodeBase::Function536120: GUESS(low); the call the node base destructor makes on itself, purpose not known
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

class TESCondition
{
public:
    ~TESCondition();  // out of line

    void* head;  // 00
};

class BGSStoryManagerTreeForm : public TESForm
{
public:
    std::uint32_t lastVisitorID;  // 20
    std::uint32_t pad24;          // 24
};

class BGSStoryManagerBranchNode;

class BGSStoryManagerNodeBase : public BGSStoryManagerTreeForm
{
public:
    ~BGSStoryManagerNodeBase() override { Function536120(); }

    void Function536120();

    BGSStoryManagerBranchNode* parent;         // 28
    BGSStoryManagerNodeBase* previousSibling;  // 30
    std::uint32_t maxQuests;                   // 38
    std::uint32_t flags;                       // 3C
    TESCondition conditions;                   // 40
};
static_assert(sizeof(BGSStoryManagerNodeBase) == 0x48, "BGSStoryManagerNodeBase size");

class BGSStoryManagerBranchNode : public BGSStoryManagerNodeBase
{
public:
    ~BGSStoryManagerBranchNode() override;

    BSTArray<BGSStoryManagerNodeBase*> children;  // 48
};
static_assert(sizeof(BGSStoryManagerBranchNode) == 0x60, "BGSStoryManagerBranchNode size");
