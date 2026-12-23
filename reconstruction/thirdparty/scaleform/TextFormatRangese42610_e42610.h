// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142270000_d_o2.cpp:247
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142270000_d_o2.cpp:535
// TextFormatRangese42610, TextFormate42610, TextFormatPtre42610, Rangee42610, TextFormatRangee42610: GUESS(low) STANDIN
// TextFormate42610::Release, TextFormatRangee42610::Format, oldSize: GUESS(low) STANDIN
// TextFormatRangese42610::InsertAt, TextFormatRangese42610::ResizeNoConstruct, TextFormatRangese42610::Resize, TextFormatRangese42610::ConstructArray, TextFormatRangese42610::ExpandRange, TextFormatRangese42610::SetRange, TextFormatRangese42610::Data, TextFormatRangese42610::Size, TextFormatRangese42610::Capacity: GUESS(low) STANDIN; named as in the sibling
// Rangee42610::Start, Rangee42610::End: GUESS(low) STANDIN; named as in the sibling
// TextFormate42610::AddRef, TextFormate42610::RefCount: GUESS(low) STANDIN; named as in the sibling
// TextFormatPtre42610::pObject: GUESS(low) STANDIN; named as in the sibling
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

#include "ScaleformHeape43af0_e43af0.h"

// The look of a stretch of characters, shared by counting; partial view.
class TextFormate42610
{
public:
    ~TextFormate42610();  // callee at 0xd403b0

    // Gives the memory back to the global heap.
    static void operator delete(void* a_ptr) { g_scaleformHeap3275ae0->Free(a_ptr); }

    // Takes one reference.
    void AddRef() { ++RefCount; }

    // Drops one reference and deletes the format with the last one.
    void Release()
    {
        if (--RefCount == 0)
        {
            delete this;
        }
    }

    std::uint32_t RefCount;  // 00
};

// A counted pointer to a text format.
class TextFormatPtre42610
{
public:
    // Starts empty.
    TextFormatPtre42610() : pObject(nullptr) {}

    // Shares a format.
    explicit TextFormatPtre42610(TextFormate42610* a_object)
    {
        if (a_object)
        {
            a_object->AddRef();
        }
        pObject = a_object;
    }

    // Shares the format of another pointer.
    TextFormatPtre42610(const TextFormatPtre42610& a_other)
    {
        if (a_other.pObject)
        {
            a_other.pObject->AddRef();
        }
        pObject = a_other.pObject;
    }

    // Drops the format.
    ~TextFormatPtre42610()
    {
        if (pObject)
        {
            pObject->Release();
        }
    }

    TextFormate42610* pObject;  // 00
};

// A stretch of characters.
struct Rangee42610
{
    // Starts empty.
    Rangee42610() : Start(0), End(0) {}

    // Covers a stretch.
    Rangee42610(std::size_t a_start, std::size_t a_length) : Start(a_start), End(a_length) {}

    std::size_t Start;  // 00
    std::size_t End;    // 08, holds the length of the stretch
};

// A stretch of characters and its format.
struct TextFormatRangee42610 : public Rangee42610
{
    // Starts empty.
    TextFormatRangee42610() {}

    // Covers a stretch with a format.
    TextFormatRangee42610(std::size_t a_start, std::size_t a_length, const TextFormatPtre42610& a_format) : Rangee42610(a_start, a_length), Format(a_format) {}

    // Copies a stretch and shares its format.
    TextFormatRangee42610(const TextFormatRangee42610& a_other) : Rangee42610(a_other.Start, a_other.End), Format(a_other.Format) {}

    TextFormatPtre42610 Format;  // 10
};
static_assert(sizeof(TextFormatRangee42610) == 0x18, "TextFormatRangee42610 size");

// The formats of a paragraph, ordered by position.
class TextFormatRangese42610
{
public:
    // Puts a copy of a stretch in front of the one at the index.
    void InsertAt(std::size_t a_index, const TextFormatRangee42610& a_value);

    void ExpandRange(std::int64_t a_index, std::size_t a_length);  // callee at 0xe3e690
    void SetRange(const TextFormatRangee42610& a_range);           // callee at 0xe45670

    TextFormatRangee42610* Data;      // 00
    std::size_t            Size;      // 08
    std::size_t            Capacity;  // 10

private:
    void ResizeNoConstruct(const void* a_heapAddr, std::size_t a_newSize);  // callee at 0xe44ee0

    // Makes empty entries in raw memory.
    static void ConstructArray(std::size_t a_count, TextFormatRangee42610* a_ranges)
    {
        for (; a_count; --a_count, ++a_ranges)
        {
            new (a_ranges) TextFormatRangee42610;
        }
    }

    // Changes the number of entries and clears the new ones.
    void Resize(std::size_t a_newSize)
    {
        std::size_t oldSize = Size;
        ResizeNoConstruct(this, a_newSize);
        if (a_newSize > oldSize)
        {
            ConstructArray(a_newSize - oldSize, Data + oldSize);
        }
    }
};
static_assert(sizeof(TextFormatRangese42610) == 0x18, "TextFormatRangese42610 size");
