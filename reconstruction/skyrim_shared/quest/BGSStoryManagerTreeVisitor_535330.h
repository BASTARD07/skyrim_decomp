// Source exposure: mixed (community declarations, CrashLogger PDB layout and the contributor-owned pack).
// Code origin: original; the listing, community declarations and the CrashLogger layout only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStoryManagerTreeVisitor, BGSStoryManagerTreeVisitor::~BGSStoryManagerTreeVisitor, BGSStoryManagerTreeForm, BGSStoryManagerQuestNode, PeriodicUpdateTimer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSStoryManagerTreeVisitor::timer, ::currentCursorDepth, ::pad14, ::lastQuestParent, ::cursorAncestry, ::queryID, ::pad3C: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, ::capacity, BSTArrayBase, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Free, ::pad0C, BSTArrayBase::pad04, BSTArray::~BSTArray: GUESS(low); the array release follows unmapped/leaves/ArrayLeaf325320.cpp in this repository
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
    ~BSTArray()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class PeriodicUpdateTimer;
class BGSStoryManagerQuestNode;
class BGSStoryManagerTreeForm;

class BGSStoryManagerTreeVisitor
{
public:
    BGSStoryManagerTreeVisitor();
    virtual ~BGSStoryManagerTreeVisitor() {}

    PeriodicUpdateTimer* timer;                         // 08
    std::int32_t currentCursorDepth;                    // 10
    std::uint32_t pad14;                                // 14
    BGSStoryManagerQuestNode* lastQuestParent;          // 18
    BSTArray<BGSStoryManagerTreeForm*> cursorAncestry;  // 20
    std::uint32_t queryID;                              // 38
    std::uint32_t pad3C;                                // 3C
};
static_assert(sizeof(BGSStoryManagerTreeVisitor) == 0x40, "BGSStoryManagerTreeVisitor size");
