// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through GString_cff530.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// TextStyleRecord_e3d690, unk00, unk08, unk10, unk18, style, paragraph, a_place, Construct: GUESS(low) STANDIN; it is not known what the record belongs to
// TextStyle_e3d690, SharedStyle_e3d690, Image_e3d690, fontName, url, image, shared, color, unk3C, unk3E, unk40, unk42, refCount, AddRef, a_other: GUESS(low) STANDIN; as GFxTextStyleKey in the merged GFxTextStyleKey_dfd540.h, whose copy constructor is another function
// GStringDH, heap, a_heap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ParagraphFormat_e3d690, tabStops, SetTabStops, a_tabStops, blockIndent, indent, leading, leftMargin, rightMargin, presentMask: GUESS(low); the merged unmapped/support/Objdfd600.h has the same layout without names
// GString, GMemoryHeap: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GString_cff530.h"

// A string that keeps its text in a chosen heap.
class GStringDH : public GString
{
public:
    GStringDH(const GString& a_other, GMemoryHeap* a_heap);  // callee at 0xcfe3d0

    GMemoryHeap* heap;  // 08
};
static_assert(sizeof(GStringDH) == 0x10, "GStringDH size");

// A picture in a text, counted by everyone who uses it.
struct Image_e3d690
{
    // Not an atomic step: only one thread uses these objects.
    void AddRef()
    {
        const std::int32_t count = refCount + 1;
        refCount = count;
    }

    void* unk00;  // 00
    // volatile: the original reads the count from memory for each use
    volatile std::int32_t refCount;  // 08
};

// Something small that several styles share.
struct SharedStyle_e3d690
{
    void AddRef() { ++refCount; }

    std::int32_t refCount;  // 00
};

// How a piece of text looks: its font, its link and its sizes.
class TextStyle_e3d690
{
public:
    // Makes a copy in the same heap. It has one reference.
    TextStyle_e3d690(const TextStyle_e3d690& a_other) :
        refCount(1),
        fontName(a_other.fontName, a_other.fontName.heap),
        url(a_other.url, a_other.fontName.heap)
    {
        if (a_other.image) {
            a_other.image->AddRef();
        }
        image = a_other.image;
        if (a_other.shared) {
            a_other.shared->AddRef();
        }
        shared = a_other.shared;
        color = a_other.color;
        unk3C = a_other.unk3C;
        unk3E = a_other.unk3E;
        unk40 = a_other.unk40;
        unk42 = a_other.unk42;
    }

    std::uint32_t       refCount;  // 00
    GStringDH           fontName;  // 08
    GStringDH           url;       // 18
    Image_e3d690*       image;     // 28
    SharedStyle_e3d690* shared;    // 30
    std::uint32_t       color;     // 38
    std::int16_t        unk3C;     // 3C
    std::uint16_t       unk3E;     // 3E
    std::uint8_t        unk40;     // 40
    std::uint16_t       unk42;     // 42
};
static_assert(sizeof(TextStyle_e3d690) == 0x48, "TextStyle_e3d690 size");

// How a paragraph is set.
class ParagraphFormat_e3d690
{
public:
    // The copy has one reference and its own list of tab stops.
    ParagraphFormat_e3d690(const ParagraphFormat_e3d690& a_other) :
        refCount(1),
        tabStops(nullptr),
        blockIndent(a_other.blockIndent),
        indent(a_other.indent),
        leading(a_other.leading),
        leftMargin(a_other.leftMargin),
        rightMargin(a_other.rightMargin),
        presentMask(a_other.presentMask)
    {
        SetTabStops(a_other.tabStops);
    }

    void SetTabStops(const std::uint32_t* a_tabStops);  // callee at 0xdfe500

    std::uint32_t  refCount;     // 00
    std::uint32_t* tabStops;     // 08, the first number says how many follow
    std::uint16_t  blockIndent;  // 10
    std::uint16_t  indent;       // 12
    std::uint16_t  leading;      // 14
    std::uint16_t  leftMargin;   // 16
    std::uint16_t  rightMargin;  // 18
    std::uint16_t  presentMask;  // 1A
};
static_assert(sizeof(ParagraphFormat_e3d690) == 0x20, "ParagraphFormat_e3d690 size");

// The style of a piece of text together with that of its paragraph.
class TextStyleRecord_e3d690
{
public:
    TextStyleRecord_e3d690(const TextStyleRecord_e3d690& a_other) = default;

    static void Construct(TextStyleRecord_e3d690* a_place, const TextStyleRecord_e3d690& a_other);  // compared: 0xe3d690

    std::uint64_t          unk00;      // 00
    std::uint64_t          unk08;      // 08
    std::uint64_t          unk10;      // 10
    std::uint64_t          unk18;      // 18
    TextStyle_e3d690       style;      // 20
    ParagraphFormat_e3d690 paragraph;  // 68
};
static_assert(offsetof(TextStyleRecord_e3d690, paragraph) == 0x68, "TextStyleRecord_e3d690::paragraph offset");
