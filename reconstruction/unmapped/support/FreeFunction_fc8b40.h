// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionfc8b40, Base_fc8b40, SubD0_fc8b40, Table110_fc8b40, Elem18_fc8b40, Group130_fc8b40, Group1F8_fc8b40, Node18_fc8b40, Pool238_fc8b40, Rest_fc8b40, Singleton_fc8b40, InitHandle_ece4c0, Alloc_ecf950, Register_ece7f0, g_sentinel_20cf6a0, g_storage_331f5b0, g_instance_219dee8, g_id_331f59c: GUESS(low) STANDIN
// unk00, unk0C, size0C, free10, lastFree14, sentinel18, unk20, unk28, unk2C, unk30, unk34, buf00, cap08, count10, unk18, items00, countC0, count30, nodes00, freeList6000, freeCount8000, unk8004, unk8008, subD0, table110, group130, group1F8, unk230, pool238, dst, src, a_out, a_flags, a_size, a_id, a_instance: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

extern std::uint8_t g_sentinel_20cf6a0;

void  InitHandle_ece4c0(void** a_out, std::uint32_t a_flags);  // callee: 0xece4c0
void* Alloc_ecf950(std::size_t a_size);                        // callee: 0xecf950

struct Base_fc8b40
{
    Base_fc8b40();           // callee: 0xecd450
    virtual ~Base_fc8b40();  // callee: 0xecd4c0

    std::uint64_t unk00[25];  // 08
};
static_assert(sizeof(Base_fc8b40) == 0xD0, "Base_fc8b40 size");

struct SubD0_fc8b40
{
    // Initializes the two embedded hash-table headers with zero counts and the shared sentinel.
    SubD0_fc8b40() :
        size0C(0),
        free10(0),
        lastFree14(0),
        sentinel18(&g_sentinel_20cf6a0),
        unk28(0),
        unk2C(0),
        unk30(0)
    {
    }

    ~SubD0_fc8b40();  // callee: 0xfca510

    std::uint32_t unk00[3];    // 00
    std::uint32_t size0C;      // 0C
    std::uint32_t free10;      // 10
    std::uint32_t lastFree14;  // 14
    void*         sentinel18;  // 18
    std::uint64_t unk20;       // 20
    std::uint32_t unk28;       // 28
    std::uint32_t unk2C;       // 2C
    std::uint32_t unk30;       // 30
    std::uint32_t unk34[3];    // 34
};
static_assert(sizeof(SubD0_fc8b40) == 0x40, "SubD0_fc8b40 size");
static_assert(offsetof(SubD0_fc8b40, size0C) == 0x0C, "SubD0_fc8b40::size0C offset");
static_assert(offsetof(SubD0_fc8b40, sentinel18) == 0x18, "SubD0_fc8b40::sentinel18 offset");
static_assert(offsetof(SubD0_fc8b40, unk28) == 0x28, "SubD0_fc8b40::unk28 offset");

struct Table110_fc8b40
{
    // Allocates and zeroes a 64-entry pointer table.
    Table110_fc8b40() :
        buf00(Alloc_ecf950(0x200u)),
        cap08(0x40u),
        count10(0u),
        unk18(0u)
    {
        std::memset(buf00, 0, 0x200u);
    }

    ~Table110_fc8b40();  // callee: 0xfcaa20

    void*         buf00;    // 00
    std::uint64_t cap08;    // 08
    std::uint64_t count10;  // 10
    std::uint64_t unk18;    // 18
};
static_assert(sizeof(Table110_fc8b40) == 0x20, "Table110_fc8b40 size");
static_assert(offsetof(Table110_fc8b40, cap08) == 0x08, "Table110_fc8b40::cap08 offset");

struct Elem18_fc8b40
{
    Elem18_fc8b40();   // callee: 0xfca370
    ~Elem18_fc8b40();  // callee: 0xfcaa10

    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(Elem18_fc8b40) == 0x18, "Elem18_fc8b40 size");

struct Group130_fc8b40
{
    // Initializes the 8-element array and zeroes its entry count.
    Group130_fc8b40() :
        countC0(0u)
    {
    }

    ~Group130_fc8b40();  // callee: 0xfca740

    Elem18_fc8b40 items00[8];  // 00
    std::uint32_t countC0;     // C0
};
static_assert(sizeof(Group130_fc8b40) == 0xC8, "Group130_fc8b40 size");
static_assert(offsetof(Group130_fc8b40, countC0) == 0xC0, "Group130_fc8b40::countC0 offset");

struct Group1F8_fc8b40
{
    // Initializes the 2-element array and zeroes its entry count.
    Group1F8_fc8b40() :
        count30(0u)
    {
    }

    ~Group1F8_fc8b40();  // callee: 0xfca710

    Elem18_fc8b40 items00[2];  // 00
    std::uint32_t count30;     // 30
};
static_assert(sizeof(Group1F8_fc8b40) == 0x38, "Group1F8_fc8b40 size");
static_assert(offsetof(Group1F8_fc8b40, count30) == 0x30, "Group1F8_fc8b40::count30 offset");

struct Node18_fc8b40
{
    Node18_fc8b40();   // callee: 0xfca390
    ~Node18_fc8b40();  // callee: 0xfcaa40

    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(Node18_fc8b40) == 0x18, "Node18_fc8b40 size");

struct Pool238_fc8b40
{
    // Constructs the 1024-node pool and populates the free pointer list.
    Pool238_fc8b40() :
        freeCount8000(0x400u)
    {
        Node18_fc8b40*  src = nodes00;
        Node18_fc8b40** dst = freeList6000;
        for (std::uint32_t i = 0; i < 0x400u; ++i) {
            *dst = src;
            ++src;
            ++dst;
        }
        unk8008 = 0u;
    }

    Node18_fc8b40  nodes00[0x400];       // 0000
    Node18_fc8b40* freeList6000[0x400];  // 6000
    std::uint32_t  freeCount8000;        // 8000
    std::uint32_t  unk8004;              // 8004
    std::uint64_t  unk8008;              // 8008
};
static_assert(sizeof(Pool238_fc8b40) == 0x8010, "Pool238_fc8b40 size");
static_assert(offsetof(Pool238_fc8b40, freeList6000) == 0x6000, "Pool238_fc8b40::freeList6000 offset");
static_assert(offsetof(Pool238_fc8b40, freeCount8000) == 0x8000, "Pool238_fc8b40::freeCount8000 offset");
static_assert(offsetof(Pool238_fc8b40, unk8008) == 0x8008, "Pool238_fc8b40::unk8008 offset");

struct Rest_fc8b40
{
    // Initializes all sub-tables, groups, and the node pool.
    Rest_fc8b40() :
        subD0(),
        table110(),
        group130(),
        group1F8(),
        unk230(nullptr),
        pool238()
    {
    }

    SubD0_fc8b40    subD0;     // 000
    Table110_fc8b40 table110;  // 040
    Group130_fc8b40 group130;  // 060
    Group1F8_fc8b40 group1F8;  // 128
    void*           unk230;    // 160
    Pool238_fc8b40  pool238;   // 168
};

struct Singleton_fc8b40 : Base_fc8b40, Rest_fc8b40
{
    // Initializes both base subobjects of the singleton instance.
    Singleton_fc8b40() :
        Base_fc8b40(),
        Rest_fc8b40()
    {
    }

    ~Singleton_fc8b40() override;
};
static_assert(offsetof(Singleton_fc8b40, subD0) == 0xD0, "Singleton_fc8b40::subD0 offset");
static_assert(offsetof(Singleton_fc8b40, table110) == 0x110, "Singleton_fc8b40::table110 offset");
static_assert(offsetof(Singleton_fc8b40, group130) == 0x130, "Singleton_fc8b40::group130 offset");
static_assert(offsetof(Singleton_fc8b40, group1F8) == 0x1F8, "Singleton_fc8b40::group1F8 offset");
static_assert(offsetof(Singleton_fc8b40, unk230) == 0x230, "Singleton_fc8b40::unk230 offset");
static_assert(offsetof(Singleton_fc8b40, pool238) == 0x238, "Singleton_fc8b40::pool238 offset");

extern std::uint64_t     g_storage_331f5b0[];
extern Singleton_fc8b40* g_instance_219dee8;
extern std::uint32_t     g_id_331f59c;

void Register_ece7f0(std::uint32_t a_id, Singleton_fc8b40* a_instance);  // callee: 0xece7f0

void Functionfc8b40();  // compared: 0xfc8b40
