// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Page117cd70, PageHeap117cd70, Owner117cd70, Function117cd70, Function117c590, Free, ReleasePage, a_index, a_block, a_size, unk008, unk000, heap230, unk231, lock888, pages8B0, count8B8, guard: GUESS(low) STANDIN; views of the class of Owner117c590.h, whose page has no destructor
// Lock117c430, Guard117c430: from Owner117c430.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/Owner117c430.h"

class Page117cd70
{
public:
    virtual ~Page117cd70();  // 00

    std::uint8_t unk008[0x160];  // 008
};
static_assert(sizeof(Page117cd70) == 0x168, "the size a page is freed with");

class PageHeap117cd70
{
public:
    // noexcept: guess: the image has no exception data for 0x117cd70, although it holds a guard across this call
    void Free(void* a_block, std::size_t a_size) noexcept;  // callee at 0x1192b60
};

// An object with a table of pages. The first page is the object itself, so that page i is entry i - 1 of the table.
class Owner117cd70
{
public:
    // Gives back every page that can go, then the table.
    void Function117cd70();  // compared: 0x117cd70

    // Tells whether a page has nothing.
    // noexcept: guess: the image has no exception data for 0x117cd70, although it holds a guard across this call
    bool Function117c590(std::uint64_t a_index) noexcept;  // callee at 0x117c590

    // Gives back one page unless something is left in it. Tells whether the entry is empty afterwards.
    bool ReleasePage(std::uint64_t a_index)
    {
        if (!pages8B0[a_index - 1]) {
            return true;
        }
        const Guard117c430 guard(lock888);
        if (!Function117c590(a_index)) {
            return false;
        }
        pages8B0[a_index - 1]->~Page117cd70();
        heap230.Free(pages8B0[a_index - 1], sizeof(Page117cd70));
        pages8B0[a_index - 1] = nullptr;
        return true;
    }

    std::uint8_t    unk000[0x230];  // 000
    PageHeap117cd70 heap230;        // 230
    std::uint8_t    unk231[0x657];  // 231
    Lock117c430     lock888;        // 888
    Page117cd70**   pages8B0;       // 8B0
    std::uint64_t   count8B8;       // 8B8
};
static_assert(offsetof(Owner117cd70, lock888) == 0x888, "Owner117cd70::lock888 offset");
static_assert(offsetof(Owner117cd70, count8B8) == 0x8B8, "Owner117cd70::count8B8 offset");
