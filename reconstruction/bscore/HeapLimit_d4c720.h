// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names and layouts; merged units).
// Code origin: adapted from the sibling body cited below and corrected to the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GMemoryHeap::GetLimit from the sibling file below; HeapLimit::Collect follows the merged unmapped/support/Objd45630.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420b0000_b_o2.cpp:204
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420b0000_b_o2.cpp:138
// GMemoryHeap, GMemoryHeap::~GMemoryHeap, GMemoryHeap::LimitHandler, GMemoryHeap::SetLimit, GMemoryHeap::GetFootprint, LimitHandler::OnFreeSegment, newLimit, a_heap, a_overLimit, a_freeingSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the other virtual functions are placeholders
// MemoryContextImpl, MemoryContextImpl::heap, HeapLimit, HeapLimit::OnExceedLimit: CRASHLOGGER_PDB(59818@2026.10.24)
// refCountCollector, stringManager, MemoryContextImpl::unk28, GASRefCountCollector, GASStringManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap::GetLimit, HeapLimit::Collect, used, growth, raisedLimit: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MemContext, UserLevelLimit, LastCollectionFootprint, CurrentLimit, HeapLimitMultiplier: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); positions from the pinned image listing
// GASRefCountCollector::Updated256f0, MemoryPart28::Functiondfe870, MemoryPart28::Functiondfe5b0, MemoryPart28, Slot01 to Slot13, unk00, unk08, limit, a_force: GUESS(low)
// GFxMovieDef: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

// A heap of the user interface library; partial view.
class GMemoryHeap
{
public:
    // Told when a heap reaches its limit or gives memory back.
    class LimitHandler
    {
    public:
        virtual ~LimitHandler();                                                          // 00
        virtual bool OnExceedLimit(GMemoryHeap* a_heap, std::size_t a_overLimit) = 0;     // 01
        virtual void OnFreeSegment(GMemoryHeap* a_heap, std::size_t a_freeingSize) = 0;     // 02
    };

    virtual ~GMemoryHeap();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void SetLimit(std::size_t newLimit);  // 06
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13();
    virtual std::size_t GetFootprint() const;  // 14

    // The limit the heap has now.
    std::size_t GetLimit() const { return limit; }

    std::uint64_t unk08[11];  // 08
    std::size_t   limit;      // 60
};
static_assert(offsetof(GMemoryHeap, limit) == 0x60, "heap limit offset");

class GASStringManager;

class GASRefCountCollector
{
public:
    void Updated256f0();  // callee at 0xd256f0
};

class MemoryPart28
{
public:
    void Functiondfe870(bool a_force);  // callee at 0xdfe870
    void Functiondfe5b0(bool a_force);  // callee at 0xdfe5b0
};

// Partial view: only what the movies of one heap share.
class GFxMovieDef
{
public:
    // Partial view: the heap limit after the last member is not declared here.
    class MemoryContextImpl
    {
    public:
        class HeapLimit : public GMemoryHeap::LimitHandler
        {
        public:
            bool OnExceedLimit(GMemoryHeap* a_heap, std::size_t a_overLimit) override;  // compared: 0xd4c720
            void OnFreeSegment(GMemoryHeap* a_heap, std::size_t a_freeingSize) override;

            // guess: frees unused objects, then notes how much the heap still takes.
            void Collect(GMemoryHeap* a_heap)
            {
                if (MemContext->unk28) {
                    MemContext->unk28->Functiondfe870(true);
                    MemContext->unk28->Functiondfe5b0(true);
                }
                MemContext->refCountCollector->Updated256f0();
                LastCollectionFootprint = a_heap->GetFootprint();
            }

            MemoryContextImpl* MemContext;               // 08
            std::size_t        UserLevelLimit;           // 10
            std::size_t        LastCollectionFootprint;  // 18
            std::size_t        CurrentLimit;             // 20
            float              HeapLimitMultiplier;      // 28
        };
        static_assert(sizeof(HeapLimit) == 0x30, "HeapLimit size");

        std::uint64_t         unk00[2];           // 00
        GMemoryHeap*          heap;               // 10
        GASRefCountCollector* refCountCollector;  // 18
        GASStringManager*     stringManager;      // 20
        MemoryPart28*         unk28;              // 28
    };
};
