// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1ed800, ScrapHeap1ed800, ThreadScrapHeap1ed800, MapEntry1ed800, SourceEntry1ed800, SourceContainer1ed800, TempMapBase1ed800, TempMap1ed800, Functioncde810, Function1ee0e0, g_counter1ed800, g_tlsInitState1ed800, g_threadScrapHeap1ed800, a_source, a_target, a_size, a_alignment, a_flag, a_key, a_key1, a_key2, a_item, a_value, a_map, a_outFlag, a_hashSize, a_heap, unk00, unk0C, unk28, entries, count, next, key, hashSize, buckets, scrapHeap: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct ScrapHeap1ed800
{
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // guess: allocates aligned memory from the scrap heap
};

struct ThreadScrapHeap1ed800
{
    ScrapHeap1ed800* GetScrapHeap(std::uint32_t a_flag);  // guess: returns the current thread's scrap heap
};

struct SourceEntry1ed800
{
    std::uint64_t unk00;  // 00
    std::uint32_t key;    // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(SourceEntry1ed800) == 0x18, "SourceEntry1ed800 size");
static_assert(offsetof(SourceEntry1ed800, key) == 0x08, "SourceEntry1ed800::key offset");

struct SourceContainer1ed800
{
    std::uint64_t      unk00[5];  // 00
    SourceEntry1ed800* entries;   // 28
    std::uint32_t      count;     // 30
};
static_assert(offsetof(SourceContainer1ed800, entries) == 0x28, "SourceContainer1ed800::entries offset");
static_assert(offsetof(SourceContainer1ed800, count) == 0x30, "SourceContainer1ed800::count offset");

struct MapEntry1ed800
{
    MapEntry1ed800* next;  // 00
    std::uint32_t   key;   // 08
};
static_assert(offsetof(MapEntry1ed800, key) == 0x08, "MapEntry1ed800::key offset");

class TempMapBase1ed800
{
public:
    // guess: initializes empty hash table base fields
    TempMapBase1ed800()
        : count(0)
    {
    }

    virtual ~TempMapBase1ed800();                                                                          // 00
    virtual std::uint32_t   KeyToHashIndex(std::uint32_t a_key) const;                                     // 01
    virtual bool            IsKeysEqual(std::uint32_t a_key1, std::uint32_t a_key2) const;                 // 02
    virtual void            SetValue(MapEntry1ed800* a_item, std::uint32_t a_key, SourceEntry1ed800* a_value);  // 03
    virtual void            ClearValue(MapEntry1ed800* a_item);                                            // 04
    virtual MapEntry1ed800* NewItem();                                                                     // 05

    // guess: inserts or replaces a key-value entry in the hash map
    void SetAt(std::uint32_t a_key, SourceEntry1ed800* a_value)
    {
        std::uint32_t   index = KeyToHashIndex(a_key);
        MapEntry1ed800* item = buckets[index];
        while (item) {
            if (IsKeysEqual(a_key, item->key)) {
                ClearValue(item);
                SetValue(item, a_key, a_value);
                return;
            }
            item = item->next;
        }
        item = NewItem();
        SetValue(item, a_key, a_value);
        item->next = buckets[index];
        buckets[index] = item;
        ++count;
    }

    std::uint32_t    hashSize;  // 08
    MapEntry1ed800** buckets;   // 10
    std::uint32_t    count;     // 18
};
static_assert(offsetof(TempMapBase1ed800, hashSize) == 0x08, "TempMapBase1ed800::hashSize offset");
static_assert(offsetof(TempMapBase1ed800, buckets) == 0x10, "TempMapBase1ed800::buckets offset");
static_assert(offsetof(TempMapBase1ed800, count) == 0x18, "TempMapBase1ed800::count offset");

class TempMap1ed800 : public TempMapBase1ed800
{
public:
    // guess: initializes a scrap-heap-backed hash map with the given bucket count
    TempMap1ed800(std::uint32_t a_hashSize, ScrapHeap1ed800* a_heap)
        : scrapHeap(a_heap)
    {
        hashSize = a_hashSize;
        std::uint32_t byteSize = a_hashSize * sizeof(MapEntry1ed800*);
        buckets = static_cast<MapEntry1ed800**>(scrapHeap->Allocate(byteSize, 8));
        std::memset(buckets, 0, byteSize);
    }

    ~TempMap1ed800() override;

    ScrapHeap1ed800* scrapHeap;  // 20
};
static_assert(sizeof(TempMap1ed800) == 0x28, "TempMap1ed800 size");
static_assert(offsetof(TempMap1ed800, scrapHeap) == 0x20, "TempMap1ed800::scrapHeap offset");

extern long                  g_counter1ed800;
extern std::uint32_t         g_tlsInitState1ed800;
extern ThreadScrapHeap1ed800 g_threadScrapHeap1ed800;

void Functioncde810(ThreadScrapHeap1ed800* a_heap, std::uint32_t* a_state);
void Function1ee0e0(void* a_target, TempMap1ed800* a_map, std::uint32_t* a_outFlag);
void Function1ed800(SourceContainer1ed800* a_source, void* a_target);  // compared: 0x1ed800
