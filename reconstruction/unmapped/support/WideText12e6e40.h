// Source exposure: mixed (declarations of the included merged headers; declarations from reconstruction/unmapped/buffers/CheckedCopy12ea6b0.h, reconstruction/unmapped/wrappers/NullCheckedLogForwarders.h, reconstruction/unmapped/support/FreeFunction_128eb40.h, reconstruction/unmapped/support/FreeFunction_14261c0.h, labelled there; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WideText12e6e40, AssignMultibyte, Append_12ddab0, Text_12ea3f0, NarrowText12e6e40, HeapBlock_126e430: GUESS(low) STANDIN; the original owners are unknown
// ConvertToWide, ReserveWide_12dbe30, g_textFormat_1ad2778: GUESS(low)
// CheckedCopy12ea6b0, Copy, source: from unmapped/buffers/CheckedCopy12ea6b0.h, labelled there
// LogConsoleEn_128c380, LogConsole_12586a0, LogFilter_128c360, LogSinkEn_128c1a0, LogSink_12586e0, LogVerbosity_128c340, gLogChannel_20d5024: from unmapped/wrappers/NullCheckedLogForwarders.h, labelled there
// Function128eb40: from unmapped/support/FreeFunction_128eb40.h, labelled there
// gGlobalAllocFn, gGlobalFreeFn: from unmapped/support/FreeFunction_14261c0.h, labelled there
// a_destination, a_capacity, a_source, a_count, a_memory, a_text, a_length, a_heap, a_owner, wideLength: GUESS(low); names chosen here
// addedSize, kInlineCapacity, oldLength, oldSize, used: GUESS(low); names chosen here
// Capacity, Clear, Data, HeapCapacity, Release, Resize: GUESS(low); names chosen here
#pragma once

#include <cstddef>
#include <cstring>

#include "../buffers/CheckedCopy12ea6b0.h"
#include "../wrappers/NullCheckedLogForwarders.h"
#include "FreeFunction_128eb40.h"
#include "FreeFunction_14261c0.h"

// The format of a logged text.
extern const char    g_textFormat_1ad2778[];

// Converts multibyte text to wide text. Without a destination it only counts; -1 means failure.
// The merged declaration of the converter takes both texts as untyped, writable memory.
inline std::size_t ConvertToWide(wchar_t* a_destination, std::size_t a_capacity, const char* a_source, std::size_t a_count)
{
    return Function128eb40(a_destination, a_capacity, const_cast<char*>(a_source), a_count);
}

// Makes the heap block hold at least a_capacity wide characters.
void ReserveWide_12dbe30(void* a_heap, std::size_t a_capacity, void* a_owner);

// A heap block of characters that releases its memory when it goes away.
class HeapBlock_126e430
{
public:
    // Makes an empty block.
    HeapBlock_126e430() : begin(nullptr), capacityEnd(nullptr) {}
    // Releases the memory, if there is any.
    ~HeapBlock_126e430()
    {
        if (begin) {
            Release(begin);
        }
    }

    // Frees memory through the global allocator hooks, if they are set.
    static void Release(void* a_memory)
    {
        if (gGlobalAllocFn && gGlobalFreeFn) {
            gGlobalFreeFn(a_memory);
        }
    }

    // Returns the number of characters the block can hold.
    std::size_t Capacity() const { return capacityEnd - begin; }

    // begin, end, capacityEnd: GUESS(low)
    char* begin;        // 00
    char* end;          // 08
    char* capacityEnd;  // 10
};

// Narrow text with room for 4047 characters in place; longer text moves to the heap block.
class NarrowText12e6e40
{
public:
    // How many characters fit in the object itself.
    static constexpr std::size_t kInlineCapacity = 4047;

    // Makes a text holding a_count characters of a_text.
    NarrowText12e6e40(const char* a_text, std::size_t a_count)
    {
        Clear();
        Append_12ddab0(a_text, a_count);
    }

    // Empties the text.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.end = heap.begin;
    }

    // Appends a_count characters.
    void Append_12ddab0(const char* a_text, std::size_t a_count);

    // Returns the current text.
    const char* Text_12ea3f0() const;

    // Returns the current text, from the heap block if it holds one.
    const char* Data() const
    {
        const std::size_t used = heap.Capacity();
        return used > 0 ? heap.begin : inlineText;
    }

    // heap, length, inlineText: GUESS(low)
    HeapBlock_126e430 heap;                             // 00
    std::size_t       length;                           // 18
    char              inlineText[kInlineCapacity + 1];  // 20
};
static_assert(offsetof(NarrowText12e6e40, length) == 0x18, "NarrowText12e6e40::length");
static_assert(offsetof(NarrowText12e6e40, inlineText) == 0x20, "NarrowText12e6e40::inlineText");
static_assert(sizeof(NarrowText12e6e40) == 0xff0, "NarrowText12e6e40 size");

// Wide text with room for 4047 characters in place; longer text moves to a heap block.
class WideText12e6e40
{
public:
    // How many characters fit in the object itself.
    static constexpr std::size_t kInlineCapacity = 4047;

    // Replaces the text with a_count bytes of multibyte text. Text that does not convert is logged.
    void AssignMultibyte(const char* a_text, std::size_t a_count);

    // Empties the text.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heapEnd = heapBegin;
    }

    // Returns the number of characters the heap block can hold.
    std::size_t HeapCapacity() const { return heapCapacityEnd - heapBegin; }

    // Returns the current text, from the heap block if it holds one.
    wchar_t* Data() { return HeapCapacity() > 0 ? heapBegin : inlineText; }

    // Sets the length and moves the text to the heap block when it no longer fits in place.
    void Resize(std::size_t a_length)
    {
        if (HeapCapacity() > 0) {
            ReserveWide_12dbe30(this, a_length + 1, this);
        } else if (a_length > kInlineCapacity) {
            ReserveWide_12dbe30(this, a_length + 1, this);
            const std::size_t oldSize = (length + 1) * sizeof(wchar_t);
            CheckedCopy12ea6b0::Copy(heapBegin, HeapCapacity() * sizeof(wchar_t), inlineText, oldSize);
        } else {
            const std::size_t oldLength = length;
            if (a_length > oldLength) {
                const std::size_t addedSize = (a_length - oldLength + 1) * sizeof(wchar_t);
                std::memset(inlineText + oldLength, 0, addedSize);
            } else {
                inlineText[a_length] = 0;
            }
        }
        length = a_length;
    }

    // heapBegin, heapEnd, heapCapacityEnd, length, inlineText: GUESS(low)
    wchar_t*    heapBegin;                        // 00
    wchar_t*    heapEnd;                          // 08
    wchar_t*    heapCapacityEnd;                  // 10
    std::size_t length;                           // 18
    wchar_t     inlineText[kInlineCapacity + 1];  // 20
};
static_assert(offsetof(WideText12e6e40, heapCapacityEnd) == 0x10, "WideText12e6e40::heapCapacityEnd");
static_assert(offsetof(WideText12e6e40, length) == 0x18, "WideText12e6e40::length");
static_assert(offsetof(WideText12e6e40, inlineText) == 0x20, "WideText12e6e40::inlineText");
