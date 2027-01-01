// Source exposure: mixed (pinned image listing and shared record and allocator headers).
// Code origin: original reconstruction using the catalog layout from FreeFunction_13ff800.h.
// SPDX-License-Identifier: CC0-1.0
// RecordBody1403c00 and the numbered part declarations are credited in their own headers.
// Obj13f89a0, Function13f89a0, first, last, Content, body, cover, images, videos, notes, downloads, order, dest, allocator: GUESS(low) STANDIN; catalog record layout inferred from the sequence of member moves and the grouped cleanup
#pragma once
#include <array>
#include "FreeFunction_13fa4e0.h"

#include "Element13f5260.h"
#include "std/StdVector1403c00.h"

struct Obj13f89a0
{
    // The catalog layout uses the same standard array as ReleaseNotesPerHardware in CatalogEntryHead.h.
    struct Content
    {
        RecordBody1403c00 body;
        PartB13f5260 cover;
        PartC13f5260 images;
        PartD13f5260 videos;
        std::array<TextBuffer, 12> notes;
        // The list transfers its storage. The element type is unknown.
        std::vector<std::uint64_t, GrowthAllocator<std::uint64_t>> downloads;
        std::uint64_t order;
    };

    static Content* Function13f89a0(Content* first, Content* last, Content* dest, GrowthAllocator<Content>& allocator);
};
static_assert(offsetof(Obj13f89a0::Content, notes) == 0xAA18, "Notes offset");
static_assert(offsetof(Obj13f89a0::Content, downloads) == 0xAB38, "Downloads offset");
static_assert(sizeof(Obj13f89a0::Content) == 0xAB58, "Content record size");

template <>
void std::_Destroy_range(Obj13f89a0::Content*, Obj13f89a0::Content*, GrowthAllocator<Obj13f89a0::Content>&);  // callee at 0x13f4470
