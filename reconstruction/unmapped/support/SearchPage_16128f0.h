// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// SearchPage, SearchPage::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// SearchPageColor, SearchPageString, SearchPageBase, g_searchPageColor, r, g, b, a, buf, size, capacity, queryText, boundsX, boundsY, boundsW, boundsH, filterText, timerE4, unk08, unk98, unkD8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SearchPageColor
{
    float r;  // 00
    float g;  // 04
    float b;  // 08
    float a;  // 0C
};
static_assert(sizeof(SearchPageColor) == 0x10, "SearchPageColor size");

extern alignas(16) SearchPageColor g_searchPageColor;  // external: 0x1b5c180

struct SearchPageString
{
    SearchPageString() : size(0), capacity(15)
    {
        buf[0] = '\0';
    }

    char        buf[16];   // 00
    std::size_t size;      // 10
    std::size_t capacity;  // 18
};
static_assert(sizeof(SearchPageString) == 0x20, "SearchPageString size");

class SearchPageBase
{
public:
    SearchPageBase(std::uint32_t a_arg1, std::uint32_t a_arg2, const SearchPageColor& a_color);  // external: 0x15e7a50
    virtual ~SearchPageBase();                                                                    // 00

    std::uint8_t unk08[0x60];  // 08
};
static_assert(sizeof(SearchPageBase) == 0x68, "SearchPageBase size");

// Search UI page initializing its base frame, two empty inline strings, layout bounds, and reset timer.
class SearchPage : public SearchPageBase
{
public:
    SearchPage();  // compared: 0x16128f0
    ~SearchPage() override;

    SearchPageString queryText;   // 68
    float            boundsX;     // 88
    float            boundsY;     // 8C
    float            boundsW;     // 90
    float            boundsH;     // 94
    std::uint8_t     unk98[0x20]; // 98
    SearchPageString filterText;  // B8
    std::uint8_t     unkD8[0x0C]; // D8
    float            timerE4;     // E4
};
static_assert(offsetof(SearchPage, queryText) == 0x68, "SearchPage::queryText offset");
static_assert(offsetof(SearchPage, boundsX) == 0x88, "SearchPage::boundsX offset");
static_assert(offsetof(SearchPage, filterText) == 0xB8, "SearchPage::filterText offset");
static_assert(offsetof(SearchPage, timerE4) == 0xE4, "SearchPage::timerE4 offset");
