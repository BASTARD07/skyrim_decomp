// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function126e2d0, Function126fe60, DestroyInPlace126e2d0, a_elem, a_flags, Vec126e2d0, Elem126e2d0, begin00, end08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem126e2d0
{
    std::uint8_t unk00[0x800];
};
static_assert(sizeof(Elem126e2d0) == 0x800, "Elem126e2d0 size");

struct Vec126e2d0
{
    Elem126e2d0* begin00;
    Elem126e2d0* end08;
};
static_assert(offsetof(Vec126e2d0, begin00) == 0x00, "Vec126e2d0::begin00 offset");
static_assert(offsetof(Vec126e2d0, end08) == 0x08, "Vec126e2d0::end08 offset");

// The deleting destructor of the element: it destroys the element and, with flag 1, frees it.
void Function126fe60(Elem126e2d0* a_elem, std::uint32_t a_flags);

// Destroys one element and leaves its storage alone; does nothing without an element.
inline void DestroyInPlace126e2d0(Elem126e2d0* a_elem)
{
    if (a_elem != nullptr) {
        Function126fe60(a_elem, 0u);
    }
}

void Function126e2d0(Vec126e2d0* a_vec);
