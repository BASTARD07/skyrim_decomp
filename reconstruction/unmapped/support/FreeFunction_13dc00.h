// Source exposure: mixed (the pinned image listing and its RTTI; declarations from included merged headers).
// Code origin: adapted from the merged unit unmapped/support/Obj11ece0 (the copy loop and the guard that undoes it); the element is the real class, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_Text: declared and labelled in the included skyrim/interface/UI_Text_15f4b00.h
// Backout13dc00, first, last, allocator, Append, Release: GUESS(low); the guard of a half-made range, one class for the four copy loops that call its destructor
// Function13dc00, a_first, a_last, a_dest, a_allocator, a_value: GUESS(low)
#pragma once

#include <new>

#include "../../skyrim/interface/UI_Text_15f4b00.h"

// Destroys what has been built so far unless the range is released.
class Backout13dc00
{
public:
    Backout13dc00(UI_Text* a_dest, void* a_allocator) :
        first(a_dest), last(a_dest), allocator(a_allocator)
    {}

    // The function at 0x13ea30, which the merged unit FreeFunction_13ea30 compares.
    ~Backout13dc00()
    {
        for (; first != last; ++first) {
            first->~UI_Text();
        }
    }

    void Append(const UI_Text& a_value)
    {
        ::new (static_cast<void*>(last)) UI_Text(a_value);
        ++last;
    }

    UI_Text* Release()
    {
        first = last;
        return last;
    }

    UI_Text* first;      // 00
    UI_Text* last;       // 08
    void*    allocator;  // 10
};
static_assert(sizeof(Backout13dc00) == 0x18, "Backout13dc00 size");

// Copies [a_first, a_last) into raw storage at a_dest and returns the end of the copies.
UI_Text* Function13dc00(const UI_Text* a_first, const UI_Text* a_last, UI_Text* a_dest, void* a_allocator);  // compared: 0x13dc00
