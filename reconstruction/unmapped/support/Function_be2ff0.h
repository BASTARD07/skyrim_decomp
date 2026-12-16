// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position. Stamped as a twin of matched 0x19ab90 (unmapped/support/Function_19ab90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function_be2ff0, Basebe2ff0, Pagebe2ff0, Elembe2ff0: GUESS(low)
// FreePage, ReleaseHeadPage, items, next, unk00, headPage, tailNextPtr, tailPage, freePages, unk28, front, count: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Elembe2ff0
{
    ~Elembe2ff0();
    std::uint8_t unk00[0x10];  // 00
};

static_assert(sizeof(Elembe2ff0) == 0x10, "Elembe2ff0 size");

struct Pagebe2ff0
{
    Elembe2ff0  items[32];  // 000
    Pagebe2ff0* next;        // 200
};

static_assert(offsetof(Pagebe2ff0, next) == 0x200, "Pagebe2ff0::next offset");

struct Basebe2ff0
{
    ~Basebe2ff0();
    void FreePage(Pagebe2ff0* a_page);

    std::uint64_t unk00;  // 00
};

class Function_be2ff0 : public Basebe2ff0
{
public:
    ~Function_be2ff0();  // compared: 0xbe2ff0

    // Unlinks the first page and frees it; resets the cursors when it was also the last one.
    void ReleaseHeadPage(Pagebe2ff0* a_page, Pagebe2ff0* a_nextPage)
    {
        if (a_page == tailPage) {
            unk28 = nullptr;
            front = nullptr;
            tailNextPtr = &headPage;
            tailPage = nullptr;
        } else {
            front = a_nextPage->items;
        }
        FreePage(a_page);
        headPage = a_nextPage;
    }

    Pagebe2ff0*   headPage;     // 08
    Pagebe2ff0**  tailNextPtr;  // 10
    Pagebe2ff0*   tailPage;     // 18
    Pagebe2ff0*   freePages;    // 20
    void*         unk28;        // 28
    Elembe2ff0*   front;        // 30
    std::uint32_t count;        // 38
};
