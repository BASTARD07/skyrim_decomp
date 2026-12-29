// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function126e3c0, Elem126e3c0, Range126e3c0, Function126ff30, DestroyInPlace126e3c0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem126e3c0
{
    std::uint8_t unk00[0xC0];  // +0x00
};
static_assert(sizeof(Elem126e3c0) == 0xC0, "Elem126e3c0 size mismatch");

struct Range126e3c0
{
    Elem126e3c0* begin;  // +0x00
    Elem126e3c0* end;    // +0x08
};
static_assert(offsetof(Range126e3c0, end) == 0x08, "Range126e3c0::end offset mismatch");

// The deleting destructor of the element, at 0x126ff30: it destroys the element and, with flag 1, frees it.
void Function126ff30(Elem126e3c0* a_elem, std::uint32_t a_flags);

// Destroys one element and leaves its storage alone; does nothing without an element.
inline void DestroyInPlace126e3c0(Elem126e3c0* a_elem)
{
    if (a_elem != nullptr) {
        Function126ff30(a_elem, 0u);
    }
}

void Function126e3c0(Range126e3c0* a_range);  // compared: 0x126e3c0
