// Source exposure: mixed (pinned image listing and community, CrashLogger and public Fallout 4 sibling exposure via GRefCountImplCore.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GPtr, GRefCountNTSImpl, Release, g_globalHeap, Free: from thirdparty/scaleform/GRefCountImplCore.h, labelled there
// Obje9def0, Functione9def0: from Obje9def0.h, labelled there
// ItemPool, Clear, Bucket, buckets, kBuckets, item, ListenerBase, Slot01, Slot02, Listener, listener, kNone, index: GUESS(low) STANDIN
// HeapBlock, data, size, capacity, Blocks, blocks, base, primary, secondary, first, last, PageSet, pageCount, maxPages, pages, LineSet, lines, indexed: GUESS(low) STANDIN
// LevelTables, levelTables, kLevels, kScale000, kScale100, kScale200, levels000, levels100, levels200: GUESS(low) STANDIN
// Cache, cache, limit, kLimit, pages08, pages28, pages60, Tail, tail, growth, kGrowth: GUESS(low) STANDIN
// TreeEnd, treeEndAA8, treeEndB30, left, right, level, kLevel, self, Ring, ring, EntryRing, entries, prev, next: GUESS(low) STANDIN
// ReleasePages, ReleaseLines, ReleaseStorage, ReleaseCache, ReleaseTail: GUESS(low) STANDIN
// Ownere853c0, kLimitMax, kLimitMin: from Ownere853c0_e853c0.h, labelled there
// unk08, unk10, unk18, unk20, unk38, unk48, unk50, unk58, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unk00: GUESS(low); members of the parts, at their offsets
// unk000, unk008, unk010, unk018, unk560, unk568, unk570, unk5B0, unk5B4, unk5F8, unk600, unk604, unk608, unk60C, unk610, unk614, unk618, unkAE0, unkB58, unkB78, unkB80, unkB88: GUESS(low); members of ItemPool at their offsets
#pragma once

#include "../../thirdparty/scaleform/GRefCountImplCore.h"
#include "Obje9def0.h"
#include "Ownere853c0_e853c0.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

class ItemPool
{
public:
    static constexpr std::uint32_t kBuckets = 32;

    // Starts with empty storage and empty buckets.
    ItemPool();   // compared: 0xe9d5d0
    ~ItemPool();  // compared: 0xe9e080

private:
    // guess: a listener inside a bucket, and the interface that it implements.
    class ListenerBase
    {
    public:
        virtual ~ListenerBase() {}
        virtual void Slot01();
        virtual void Slot02();
    };

    class Listener : public ListenerBase
    {
    public:
        static constexpr std::uint32_t kNone = 0xFFFFFFFF;

        Listener() : unk08(0), index(kNone) {}
        void Slot01() override;
        void Slot02() override;

        std::uint64_t unk08;  // 08
        std::uint32_t index;  // 10
    };

    struct Bucket
    {
        void*         item;      // 00
        Listener      listener;  // 08
        std::uint32_t unk20;     // 20
    };
    static_assert(sizeof(Bucket) == 0x28, "ItemPool::Bucket size");

    struct HeapBlock
    {
        HeapBlock() : data(nullptr), size(0), capacity(0) {}
        ~HeapBlock() { g_globalHeap->Free(data); }

        void*         data;      // 00
        std::uint64_t size;      // 08
        std::uint64_t capacity;  // 10
    };

    struct Blocks : Obje9def0
    {
        Blocks()
        {
            unk00 = 0;
            count = 0;
            unk10 = 0;
            items = nullptr;
        }
        ~Blocks() { Functione9def0(); }
    };

    // Storage in pages; what the pages hold is not known.
    struct PageSet
    {
        PageSet() : size(0), pageCount(0), maxPages(0), pages(nullptr) {}

        std::uint64_t size;       // 00
        std::uint64_t pageCount;  // 08
        std::uint64_t maxPages;   // 10
        void**        pages;      // 18
    };

    struct LineSet : PageSet
    {
    };

    // Three tables that hold the levels from 0 to 255 scaled down.
    struct LevelTables
    {
        static constexpr std::uint32_t kLevels = 256;
        static constexpr float kScale000 = 0.47632316f;
        static constexpr float kScale100 = 0.21169919f;
        static constexpr float kScale200 = 0.050139282f;

        LevelTables()
        {
            for (std::uint32_t i = 0; i < kLevels; ++i) {
                levels000[i] = static_cast<std::uint8_t>(std::floor(i * kScale000));
                levels100[i] = static_cast<std::uint8_t>(std::floor(i * kScale100));
                levels200[i] = static_cast<std::uint8_t>(std::floor(i * kScale200));
            }
        }

        std::uint8_t levels000[kLevels];  // 000
        std::uint8_t levels100[kLevels];  // 100
        std::uint8_t levels200[kLevels];  // 200
    };
    static_assert(sizeof(LevelTables) == 0x300, "ItemPool::LevelTables size");

    struct Cache
    {
        static constexpr std::uint32_t kLimit = 0x400;

        Cache() : limit(kLimit), unk48(0), unk50(0), unk58(0), unk80(0), unk88(0), unk90(0), unk98(0), unkA0(0), unkA8(0) {}

        std::uint32_t limit;     // 00
        PageSet       pages08;   // 08
        PageSet       pages28;   // 28
        std::uint64_t unk48;     // 48
        std::uint64_t unk50;     // 50
        std::uint64_t unk58;     // 58
        PageSet       pages60;   // 60
        std::uint64_t unk80;     // 80
        std::uint64_t unk88;     // 88
        std::uint64_t unk90;     // 90
        std::uint64_t unk98;     // 98
        std::uint64_t unkA0;     // A0
        std::uint64_t unkA8;     // A8
        std::uint64_t unkB0[3];  // B0
    };

    struct Tail
    {
        static constexpr std::uint64_t kGrowth = 10;

        Tail() : growth(kGrowth), unk08(0), unk10(0), unk18(0) {}

        std::uint64_t growth;  // 00
        std::uint64_t unk08;   // 08
        std::uint64_t unk10;   // 10
        std::uint32_t unk18;   // 18
    };

    // guess: a tree node that stands for the end of its tree; it starts without children and points to itself.
    struct TreeEnd
    {
        static constexpr std::uint32_t kLevel = 0x7F;

        TreeEnd() : left(nullptr), right(nullptr), level(kLevel), unk18(0), self(this) {}

        TreeEnd*      left;   // 00
        TreeEnd*      right;  // 08
        std::uint32_t level;  // 10
        std::uint64_t unk18;  // 18
        TreeEnd*      self;   // 20
    };

    // An empty ring: both links lead back to the start.
    struct Ring
    {
        Ring() : prev(this), next(this) {}

        Ring* prev;  // 00
        Ring* next;  // 08
    };

    // guess: the start of a ring of entries whose links come after their data.
    struct EntryRing
    {
        EntryRing() : prev(this), next(this) {}

        std::uint64_t unk00[5];  // 00
        EntryRing*    prev;      // 28
        EntryRing*    next;      // 30
        std::uint64_t unk38[2];  // 38
    };

    void Clear();  // callee at 0xe9ec10
    static void ReleaseTail(Tail*);  // callee at 0xe9e220
    static void ReleaseCache(Cache*);  // callee at 0xe9e010
    static void ReleaseStorage(Ownere853c0*);  // callee at 0xe2c480
    static void ReleaseLines(LineSet*);  // callee at 0xe25250
    static void ReleasePages(PageSet*);  // callee at 0xe251c0

    std::uint64_t             unk000;              // 000
    std::uint64_t             unk008;              // 008
    std::uint64_t             unk010;              // 010
    std::uint32_t             unk018;              // 018
    Blocks                    blocks;              // 020
    HeapBlock                 base;                // 040
    Bucket                    buckets[kBuckets];        // 058
    GPtr<GRefCountNTSImpl>    first;               // 558
    std::uint64_t             unk560;              // 560
    std::uint64_t             unk568;              // 568
    std::uint32_t             unk570;              // 570
    GPtr<GRefCountNTSImpl>    last;                // 578
    HeapBlock                 primary;             // 580
    HeapBlock                 secondary;           // 598
    float                     unk5B0;              // 5B0
    float                     unk5B4;              // 5B4
    PageSet                   pages;               // 5B8
    LineSet                   lines;               // 5D8
    std::uint64_t             unk5F8;              // 5F8
    std::int32_t              unk600;              // 600
    std::int32_t              unk604;              // 604
    float                     unk608;              // 608
    float                     unk60C;              // 60C
    float                     unk610;              // 610
    float                     unk614;              // 614
    bool                      unk618;              // 618
    Ownere853c0               indexed;             // 620
    LevelTables               levelTables;         // 6C0
    Cache                     cache;               // 9C0
    Tail                      tail;                // A88
    TreeEnd                   treeEndAA8;          // AA8
    Ring                      ring;                // AD0
    std::uint32_t             unkAE0;              // AE0
    EntryRing                 entries;             // AE8
    TreeEnd                   treeEndB30;          // B30
    std::uint64_t             unkB58[4];           // B58
    std::uint32_t             unkB78;              // B78
    std::uint64_t             unkB80;              // B80
    std::uint64_t             unkB88;              // B88
};
static_assert(sizeof(ItemPool) == 0xB90, "ItemPool size");
