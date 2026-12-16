// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position. Stamped as a twin of matched 0x19ab90 (unmapped/support/Function_19ab90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function_9a1230, Base9a1230, Page9a1230, Elem9a1230: GUESS(low)
// FreePage, ReleaseHeadPage, items, next, unk00, headPage, tailNextPtr, tailPage, freePages, unk28, front, count: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Elem9a1230
{
    ~Elem9a1230();
    std::uint8_t unk00[0x8];  // 00
};

static_assert(sizeof(Elem9a1230) == 0x8, "Elem9a1230 size");

struct Page9a1230
{
    Elem9a1230  items[32];  // 000
    Page9a1230* next;        // 100
};

static_assert(offsetof(Page9a1230, next) == 0x100, "Page9a1230::next offset");

struct Base9a1230
{
    ~Base9a1230();
    void FreePage(Page9a1230* a_page);

    std::uint64_t unk00;  // 00
};

class Function_9a1230 : public Base9a1230
{
public:
    ~Function_9a1230();  // compared: 0x9a1230

    // Unlinks the first page and frees it; resets the cursors when it was also the last one.
    void ReleaseHeadPage(Page9a1230* a_page, Page9a1230* a_nextPage)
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

    Page9a1230*   headPage;     // 08
    Page9a1230**  tailNextPtr;  // 10
    Page9a1230*   tailPage;     // 18
    Page9a1230*   freePages;    // 20
    void*         unk28;        // 28
    Elem9a1230*   front;        // 30
    std::uint32_t count;        // 38
};
