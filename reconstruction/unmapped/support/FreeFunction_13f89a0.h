// Source exposure: mixed (the pinned image listing; declarations from CC0-1.0 included headers).
// Code origin: original reconstruction written from the pinned image listing; std::_Uninitialized_move comes from the compiler's standard headers.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// CatalogPart_13f89a0, ListPart_13f89a0, ReleaseNote_13f89a0, Item_13f89a0, Function13f89a0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

#include "CatalogEntryHead.h"
#include "GrowthAllocator.h"
#include "TextRecord134b7b0.h"

struct CatalogPart_13f89a0
{
    // noexcept: 0x13f89a0 unwind state 0 is __std_terminate only after the first four subobject moves.
    CatalogPart_13f89a0(CatalogPart_13f89a0&& a_other) noexcept;  // callee at 0x13fadc0
    ~CatalogPart_13f89a0();

    CatalogEntryHead head0000;      // 0000
    std::uint8_t     flags07C0[0x20];  // 07C0
    CatalogEntryBody body07E0;      // 07E0
};
static_assert(sizeof(CatalogPart_13f89a0) == 0x5750, "CatalogPart_13f89a0 size");

template <std::size_t Room>
struct ListPart_13f89a0
{
    // noexcept: 0x13f89a0 unwind state 0 is __std_terminate only after the first four subobject moves.
    ListPart_13f89a0(ListPart_13f89a0&& a_other) noexcept;
    ~ListPart_13f89a0();

    void*        begin;              // 00
    void*        end;                // 08
    void*        capacity;           // 10
    std::size_t  count;              // 18
    std::uint8_t inlineItems[Room];  // 20
};
static_assert(sizeof(ListPart_13f89a0<0x43E0>) == 0x4400, "ListPart_13f89a0<0x43E0> size");
static_assert(sizeof(ListPart_13f89a0<0x900>) == 0x920, "ListPart_13f89a0<0x900> size");

struct ReleaseNote_13f89a0
{
    // noexcept: 0x13f89a0 unwind table has only __std_terminate (state 0), no partial subobject cleanup.
    ReleaseNote_13f89a0(ReleaseNote_13f89a0&& a_other) noexcept;  // callee at 0x13fa4e0
    ~ReleaseNote_13f89a0();                                       // callee at 0x126e7a0

    void* begin;        // 00
    void* end;          // 08
    void* capacityEnd;  // 10
};
static_assert(sizeof(ReleaseNote_13f89a0) == 0x18, "ReleaseNote_13f89a0 size");

struct Item_13f89a0
{
    CatalogPart_13f89a0                         catalog0000;  // 0000
    TextRecord134b7b0                           media5750;    // 5750
    ListPart_13f89a0<0x43E0>                    list5CF8;     // 5CF8
    ListPart_13f89a0<0x900>                     listA0F8;     // A0F8
    std::array<ReleaseNote_13f89a0, 12>         notesAA18;    // AA18
    std::vector<void*, GrowthAllocator<void*>>  extraAB38;    // AB38
    std::uint64_t                               tailAB50;     // AB50
};
static_assert(offsetof(Item_13f89a0, media5750) == 0x5750, "Item_13f89a0::media5750 offset");
static_assert(offsetof(Item_13f89a0, list5CF8) == 0x5CF8, "Item_13f89a0::list5CF8 offset");
static_assert(offsetof(Item_13f89a0, listA0F8) == 0xA0F8, "Item_13f89a0::listA0F8 offset");
static_assert(offsetof(Item_13f89a0, notesAA18) == 0xAA18, "Item_13f89a0::notesAA18 offset");
static_assert(offsetof(Item_13f89a0, extraAB38) == 0xAB38, "Item_13f89a0::extraAB38 offset");
static_assert(offsetof(Item_13f89a0, tailAB50) == 0xAB50, "Item_13f89a0::tailAB50 offset");
static_assert(sizeof(Item_13f89a0) == 0xAB58, "Item_13f89a0 size");

template <>
void std::_Destroy_range(Item_13f89a0*, Item_13f89a0*, GrowthAllocator<Item_13f89a0>&);  // callee at 0x13f4470

// Moves a range of Item_13f89a0 elements into uninitialized storage and returns the destination end pointer.
Item_13f89a0* Function13f89a0(Item_13f89a0* a_first, Item_13f89a0* a_last, Item_13f89a0* a_dest, GrowthAllocator<Item_13f89a0>& a_alloc);  // compared: 0x13f89a0
