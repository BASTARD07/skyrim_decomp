// Source exposure: mixed (pinned image listing and shared record and allocator headers).
// Code origin: original reconstruction using the catalog layout from FreeFunction_13ff800.h.
// SPDX-License-Identifier: CC0-1.0
// RecordBody1403c00 and the numbered part declarations are credited in their own headers.
// Obj13f89a0, Function13f89a0, Notes, other, first, last, limit, Content, body, cover, images, videos, notes, ReleaseNotes, entries, downloads, order, dest, allocator: GUESS(low) STANDIN; catalog record layout inferred from the sequence of member moves and the grouped cleanup
#pragma once

#include "Element13f5260.h"
#include "std/StdVector1403c00.h"

struct Obj13f89a0
{
    // Guess: the three pointers describe the text buffer moved in FreeFunction_13fa4e0.cpp.
    struct Notes
    {
        // noexcept: the vector move in FreeFunction_13fa4e0.cpp cannot throw. The only array cleanup state terminates.
        Notes(Notes&& other) noexcept;  // callee at 0x13fa4e0
        ~Notes();                      // callee at 0x126e7a0

        char* first;
        char* last;
        char* limit;
    };

    struct ReleaseNotes
    {
        // noexcept: the exception table has a terminate state over the array move.
        ReleaseNotes(ReleaseNotes&& other) noexcept = default;
        Notes entries[12];
    };

    struct Content
    {
        RecordBody1403c00 body;
        PartB13f5260 cover;
        PartC13f5260 images;
        PartD13f5260 videos;
        ReleaseNotes notes;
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
