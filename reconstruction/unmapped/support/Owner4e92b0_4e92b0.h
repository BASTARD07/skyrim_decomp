// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x4e59e0 (unmapped/support/Owner4e59e0_4e59e0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner4e92b0, Page4e92b0, kElementSize4e92b0, kPageSize4e92b0, bytes, next, head, self, first, spare, unk20, cursor, count: GUESS(low) STANDIN; only what the function uses is declared; the owner is a pool that hands out fixed size elements from linked pages
// Objce3eb0, Objce3eb0::Functionce3eb0: declared in the included header; main's unit for 0xce3eb0
// Functionce3eb0: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "Objce3eb0.h"

constexpr std::size_t kElementSize4e92b0 = 0x60;
constexpr std::size_t kPageSize4e92b0 = kElementSize4e92b0 * 0x200;

// A page of elements; the last word links to the next page.
struct Page4e92b0
{
    std::uint8_t bytes[kPageSize4e92b0];  // 00
    Page4e92b0* next;                     // end of the bytes
};

// A pool of fixed size elements kept in linked pages; the shared free function is the base.
class Owner4e92b0 : public Objce3eb0
{
public:
    // Gives back every element, then every page, and clears the bookkeeping.
    ~Owner4e92b0();

    Page4e92b0* head;        // 00
    Owner4e92b0* self;       // 08
    Page4e92b0* first;       // 10
    Page4e92b0* spare;       // 18
    std::uint64_t unk20;     // 20
    std::uint8_t* cursor;    // 28
    std::uint32_t count;     // 30
};