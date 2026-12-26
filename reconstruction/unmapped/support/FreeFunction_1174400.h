// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1174400, Location_1174400, BaseEntry_1174400, Base_1174400, MapPart_1174400, SlotArray_1174400, SlotBlock_1174400, List_1174400, ListArray_1174400, Pool_1174400, Inner_1174400, Middle_1174400, Singleton_1174400, GetLocation_ece4c0, Alloc_ecf950, Register_ece7f0, g_sentinel_20d3074, g_instance_333bd10, g_storage_333bd20, g_slotIdA_333bcf4, g_slotIdB_333bd04, entryCount, unk00, capacity, freeCount, lastFree, sentinel, unk20, entries, unk30, unk34, unk38, slots, slotCap, unk10, array, unk18, count, unk04, head, tail, items, freeItems, map, slotBlock, listsA, listsB, location, pool, unk770, inner, a_location, a_tree, a_bytes, a_id, a_instance, loc, instance: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct Location_1174400;

extern std::uint32_t g_sentinel_20d3074;  // external: 0x20d3074
extern std::uint32_t g_slotIdA_333bcf4;   // external: 0x333bcf4
extern std::uint32_t g_slotIdB_333bd04;   // external: 0x333bd04

void  GetLocation_ece4c0(Location_1174400*& a_location, bool a_tree);  // external: 0xece4c0
void* Alloc_ecf950(std::uint32_t a_bytes);                              // external: 0xecf950

struct BaseEntry_1174400
{
    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
    void*         head;   // 08
    void*         tail;   // 10
};
static_assert(sizeof(BaseEntry_1174400) == 0x18, "BaseEntry_1174400 size");

class Base_1174400
{
public:
    Base_1174400();           // external: 0xecd450
    virtual ~Base_1174400();  // external: 0xecd4c0

    BaseEntry_1174400 entries[8];  // 08
    std::uint32_t     entryCount;  // C8
};
static_assert(sizeof(Base_1174400) == 0xD0, "Base_1174400 size");

struct MapPart_1174400
{
    MapPart_1174400() :
        capacity(0u),
        freeCount(0u),
        lastFree(0u),
        sentinel(&g_sentinel_20d3074),
        entries(nullptr),
        unk30(0u)
    {
    }

    ~MapPart_1174400();  // external: 0x1174f10

    std::uint64_t  unk00;      // 00
    std::uint32_t  unk08;      // 08
    std::uint32_t  capacity;   // 0C
    std::uint32_t  freeCount;  // 10
    std::uint32_t  lastFree;   // 14
    std::uint32_t* sentinel;   // 18
    std::uint64_t  unk20;      // 20
    void*          entries;    // 28
    std::uint32_t  unk30;      // 30
    std::uint32_t  unk34;      // 34
    std::uint64_t  unk38;      // 38
};
static_assert(sizeof(MapPart_1174400) == 0x40, "MapPart_1174400 size");

struct SlotArray_1174400
{
    SlotArray_1174400()
    {
        slots = Alloc_ecf950(0x200u);
        slotCap = 0x40u;
        unk10 = nullptr;
    }

    void*         slots;    // 00
    std::uint64_t slotCap;  // 08
    void*         unk10;    // 10
};
static_assert(sizeof(SlotArray_1174400) == 0x18, "SlotArray_1174400 size");

struct SlotBlock_1174400
{
    SlotBlock_1174400() :
        unk18(0u)
    {
        std::memset(array.slots, 0, 0x200u);
    }

    ~SlotBlock_1174400();  // external: 0x11753e0

    SlotArray_1174400 array;  // 00
    std::uint64_t     unk18;  // 18
};
static_assert(sizeof(SlotBlock_1174400) == 0x20, "SlotBlock_1174400 size");

struct List_1174400
{
    List_1174400();   // external: 0x11748f0
    ~List_1174400();  // external: 0x11753d0

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
    void*         head;   // 08
    void*         tail;   // 10
};
static_assert(sizeof(List_1174400) == 0x18, "List_1174400 size");

template <std::size_t N>
struct ListArray_1174400
{
    ListArray_1174400() :
        count(0u)
    {
    }

    ~ListArray_1174400();  // external: 0x1175100 (N=8), 0x11750d0 (N=2)

    List_1174400  items[N];  // 00
    std::uint32_t count;     // N * 18
};
static_assert(sizeof(ListArray_1174400<8>) == 0xC8, "ListArray_1174400<8> size");
static_assert(sizeof(ListArray_1174400<2>) == 0x38, "ListArray_1174400<2> size");

struct Pool_1174400
{
    Pool_1174400();  // external: 0x1174910

    std::uint64_t items[128];     // 000
    void*         freeItems[64];  // 400
    std::uint32_t freeCount;      // 600
};
static_assert(sizeof(Pool_1174400) == 0x608, "Pool_1174400 size");

struct Inner_1174400
{
    Inner_1174400() :
        location(nullptr),
        unk770(nullptr)
    {
    }

    MapPart_1174400      map;        // 000
    SlotBlock_1174400    slotBlock;  // 040
    ListArray_1174400<8> listsA;     // 060
    ListArray_1174400<2> listsB;     // 128
    Location_1174400*    location;   // 160
    Pool_1174400         pool;       // 168
    void*                unk770;     // 770
};
static_assert(offsetof(Inner_1174400, slotBlock) == 0x040, "Inner_1174400::slotBlock offset");
static_assert(offsetof(Inner_1174400, listsA) == 0x060, "Inner_1174400::listsA offset");
static_assert(offsetof(Inner_1174400, listsB) == 0x128, "Inner_1174400::listsB offset");
static_assert(offsetof(Inner_1174400, location) == 0x160, "Inner_1174400::location offset");
static_assert(offsetof(Inner_1174400, pool) == 0x168, "Inner_1174400::pool offset");
static_assert(offsetof(Inner_1174400, unk770) == 0x770, "Inner_1174400::unk770 offset");

class __declspec(novtable) Middle_1174400 : public Base_1174400
{
public:
    Middle_1174400() {}

    Inner_1174400 inner;  // 0D0
};

class Singleton_1174400 : public Middle_1174400
{
public:
    Singleton_1174400() {}
    ~Singleton_1174400() override;
};
static_assert(offsetof(Singleton_1174400, inner) == 0x0D0, "Singleton_1174400::inner offset");
static_assert(sizeof(Singleton_1174400) == 0x848, "Singleton_1174400 size");

extern Singleton_1174400* g_instance_333bd10;                                                    // external: 0x333bd10
extern alignas(Singleton_1174400) unsigned char g_storage_333bd20[sizeof(Singleton_1174400)];  // external: 0x333bd20

void Register_ece7f0(std::uint32_t a_id, Singleton_1174400* a_instance);  // external: 0xece7f0

void Function1174400();  // compared: 0x1174400
