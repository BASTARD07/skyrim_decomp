// Source exposure: mixed (the pinned image listing; the declarations of the included headers, which carry their own credits).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: adapted from the merged twin 0x1354980 (unmapped/support/GetContentRequest_1354980) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ContentHead_13500f0, ContentDetails_13500f0, content, entry, entries, rows, releaseNotes, unkAB38, unkAB40, unkAB48, unkAB50, Function134f2d0: GUESS(low) STANDIN; original names are unknown
// text000, unk048, unk050, unk058, items060, fixed0C8, text1D8, text238, text358, text478, text4D8, text5F8, unk658, text660, text6A8, maybe6F0, maybe740, unk790, unk798, maybe7A0, maybe7B0, flags7C0, items7D8, items918, itemsBB8, itemsD58, partDC0, unk1368, unk1370, text1378, items1418, numbers5438, unk5748: GUESS(low); as in ContentHead_1354980
// InlineText134ddb0, InlineList134d980, FixedText134d980, MaybeText134d980, MaybeNumber134d980, Part134ddb0, Item134fc90, Numbers134f9d0: from Obj134d980_134d980.h, labelled there
// OwnedArray_13500f0, ContentRow_13500f0: GUESS(low) STANDIN; the item types are not identified
// InlineArray, CollectionEntry: from CreateCollectionRequest_134e620.h, labelled there
// ReleaseNotesPerHardware, PlatformReleaseNotes: from CatalogEntryHead.h, labelled there
// Adapted bodies: the member list of ContentHead_13500f0, from ContentHead_1354980 in unmapped/support/GetContentRequest_1354980.h (this project, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CatalogEntryHead.h"
#include "GetContentRequest_1354980.h"

// The first part of the value: the members of ContentHead_1354980 without its last list, with room for more flags.
struct ContentHead_13500f0
{
    ContentHead_13500f0();   // callee at 0x134f4e0, declared only
    ~ContentHead_13500f0();  // callee at 0x126eab0, declared only

    InlineText134ddb0<0x27>                       text000;      // 0000 (size 0x48)
    std::uint64_t                                 unk048;       // 0048
    std::uint64_t                                 unk050;       // 0050
    std::uint32_t                                 unk058;       // 0058
    InlineList134d980<std::uint32_t, 18>          items060;     // 0060 (size 0x68)
    FixedText134d980<0x100>                       fixed0C8;     // 00C8 (size 0x110)
    InlineText134ddb0<0x3F>                       text1D8;      // 01D8 (size 0x60)
    InlineText134ddb0<0xFF>                       text238;      // 0238 (size 0x120)
    InlineText134ddb0<0xFF>                       text358;      // 0358 (size 0x120)
    InlineText134ddb0<0x3F>                       text478;      // 0478 (size 0x60)
    InlineText134ddb0<0xFF>                       text4D8;      // 04D8 (size 0x120)
    InlineText134ddb0<0x3F>                       text5F8;      // 05F8 (size 0x60)
    std::uint64_t                                 unk658;       // 0658
    InlineText134ddb0<0x27>                       text660;      // 0660 (size 0x48)
    InlineText134ddb0<0x27>                       text6A8;      // 06A8 (size 0x48)
    MaybeText134d980<0x27>                        maybe6F0;     // 06F0 (size 0x50)
    MaybeText134d980<0x27>                        maybe740;     // 0740 (size 0x50)
    std::uint64_t                                 unk790;       // 0790
    std::uint64_t                                 unk798;       // 0798
    MaybeNumber134d980                            maybe7A0;     // 07A0 (size 0x10)
    MaybeNumber134d980                            maybe7B0;     // 07B0 (size 0x10)
    bool                                          flags7C0[17];  // 07C0
    InlineList134d980<InlineText134ddb0<0x27>, 4> items7D8;     // 07D8 (size 0x140)
    InlineList134d980<InlineText134ddb0<0x7F>, 4> items918;     // 0918 (size 0x2A0)
    InlineList134d980<FixedText134d980<0x50>, 4>  itemsBB8;     // 0BB8 (size 0x1A0)
    InlineList134d980<std::uint64_t, 9>           itemsD58;     // 0D58 (size 0x68)
    Part134ddb0                                   partDC0;      // 0DC0 (size 0x5A8)
    std::uint64_t                                 unk1368;      // 1368
    std::uint64_t                                 unk1370;      // 1370
    InlineText134ddb0<0x7F>                       text1378;     // 1378 (size 0xA0)
    InlineList134d980<Item134fc90, 8>             items1418;    // 1418 (size 0x4020)
    Numbers134f9d0                                numbers5438;  // 5438 (size 0x310)
    std::uint64_t                                 unk5748;      // 5748
};
static_assert(sizeof(ContentHead_13500f0) == 0x5750, "ContentHead_13500f0 size");

// The items of an array of the value: up to Room in place. The destructor gives back what the items hold.
template <class T, std::size_t Room>
struct OwnedArray_13500f0 : InlineArray<T, Room>
{
    ~OwnedArray_13500f0();  // callees at 0x126df90 and 0x126dfc0, declared only
};

// An item of the second array; only its size is known.
struct ContentRow_13500f0
{
    std::uint64_t unk00[0xC0 / 8];  // 00
};

// The value of the reply to the six requests for a content's details. The merged FreeFunction_134f2d0.h ends an object of this size.
class ContentDetails_13500f0
{
public:
    ContentHead_13500f0                 content;                    // 0000
    CollectionEntry                     entry = CollectionEntry();  // 5750
    OwnedArray_13500f0<CollectionEntry, 12>    entries;                    // 5CF8
    OwnedArray_13500f0<ContentRow_13500f0, 12> rows;                       // A0F8
    ReleaseNotesPerHardware             releaseNotes;               // AA18
    std::uint64_t                       unkAB38 = 0;                // AB38
    std::uint64_t                       unkAB40 = 0;                // AB40
    std::uint64_t                       unkAB48 = 0;                // AB48
    std::uint64_t                       unkAB50 = 0;                // AB50
};
static_assert(offsetof(ContentDetails_13500f0, entry) == 0x5750, "ContentDetails_13500f0 entry offset");
static_assert(offsetof(ContentDetails_13500f0, entries) == 0x5CF8, "ContentDetails_13500f0 entries offset");
static_assert(offsetof(ContentDetails_13500f0, rows) == 0xA0F8, "ContentDetails_13500f0 rows offset");
static_assert(offsetof(ContentDetails_13500f0, releaseNotes) == 0xAA18, "ContentDetails_13500f0 releaseNotes offset");
static_assert(sizeof(ContentDetails_13500f0) == 0xAB58, "ContentDetails_13500f0 size");

// Releases the value. Merged as DeleteElement134f2d0 in FreeFunction_134f2d0.h, under another type.
void Function134f2d0(void* a_value);  // callee at 0x134f2d0, declared only
