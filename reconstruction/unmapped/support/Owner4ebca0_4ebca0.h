// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Objce3eb0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x4e59e0 (unmapped/support/Owner4e59e0_4e59e0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner4ebca0, Page4ebca0, kElementSize4ebca0, kPageSize4ebca0, bytes, next, head, self, first, spare, unk20, cursor, count: GUESS(low) STANDIN; only what the function uses is declared; the owner is a pool that hands out fixed size elements from linked pages
// Objce3eb0, Objce3eb0::Functionce3eb0: from unmapped/support/Objce3eb0.h, labelled there; main's unit for 0xce3eb0
#pragma once

#include <cstddef>
#include <cstdint>

#include "Objce3eb0.h"

constexpr std::size_t kElementSize4ebca0 = 0x50;
constexpr std::size_t kPageSize4ebca0 = kElementSize4ebca0 * 0x200;

// A page of elements; the last word links to the next page.
struct Page4ebca0
{
    std::uint8_t bytes[kPageSize4ebca0];  // 00
    Page4ebca0* next;                     // end of the bytes
};

// A pool of fixed size elements kept in linked pages; it frees each page through the inherited Functionce3eb0. Objce3eb0 has no data members, so the fields start at 00.
class Owner4ebca0 : public Objce3eb0
{
public:
    // Steps over the counted elements, freeing each used-up page, then frees the pages that are left.
    ~Owner4ebca0();

    Page4ebca0* head;        // 00
    Owner4ebca0* self;       // 08
    Page4ebca0* first;       // 10
    Page4ebca0* spare;       // 18
    std::uint64_t unk20;     // 20
    std::uint8_t* cursor;    // 28
    std::uint32_t count;     // 30
};
static_assert(offsetof(Owner4ebca0, head) == 0x00, "the base Objce3eb0 takes no bytes");
static_assert(offsetof(Owner4ebca0, count) == 0x30, "count offset");
