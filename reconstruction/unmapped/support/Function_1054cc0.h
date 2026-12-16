// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position. Stamped as a twin of matched 0x19ab90 (unmapped/support/Function_19ab90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function_1054cc0, Base1054cc0, Page1054cc0, Elem1054cc0: GUESS(low)
// FreePage, ReleaseHeadPage, items, next, unk00, headPage, tailNextPtr, tailPage, freePages, unk28, front, count: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Elem1054cc0
{
    ~Elem1054cc0();
    std::uint8_t unk00[0x20];  // 00
};

static_assert(sizeof(Elem1054cc0) == 0x20, "Elem1054cc0 size");

struct Page1054cc0
{
    Elem1054cc0  items[32];  // 000
    Page1054cc0* next;        // 400
};

static_assert(offsetof(Page1054cc0, next) == 0x400, "Page1054cc0::next offset");

struct Base1054cc0
{
    ~Base1054cc0();
    void FreePage(Page1054cc0* a_page);

    std::uint64_t unk00;  // 00
};

class Function_1054cc0 : public Base1054cc0
{
public:
    ~Function_1054cc0();  // compared: 0x1054cc0

    // Unlinks the first page and frees it; resets the cursors when it was also the last one.
    void ReleaseHeadPage(Page1054cc0* a_page, Page1054cc0* a_nextPage)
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

    Page1054cc0*   headPage;     // 08
    Page1054cc0**  tailNextPtr;  // 10
    Page1054cc0*   tailPage;     // 18
    Page1054cc0*   freePages;    // 20
    void*         unk28;        // 28
    Elem1054cc0*   front;        // 30
    std::uint32_t count;        // 38
};
