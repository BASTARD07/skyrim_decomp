// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: CC0-1.0
// SearchResultsPage, SearchPageBase, SearchPageBounds, field80..fieldC0: GUESS(low) STANDIN
// SearchResultsPage::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct SearchPageBounds
{
    float x;
    float y;
    float w;
    float h;
};
static_assert(sizeof(SearchPageBounds) == 0x10, "SearchPageBounds size");

class SearchPageBase
{
public:
    SearchPageBase(std::uint32_t a_arg1, std::uint32_t a_arg2, const SearchPageBounds& a_bounds);  // external
    virtual ~SearchPageBase();  // 00

    std::uint8_t pad08[0x78];  // 08
};
static_assert(sizeof(SearchPageBase) == 0x80, "SearchPageBase size");

class SearchResultsPage : public SearchPageBase
{
public:
    SearchResultsPage();  // compared: 0x1616c70
    ~SearchResultsPage() override;  // 00

    std::uint64_t field80;     // 80
    std::uint64_t field88;     // 88
    std::uint64_t field90;     // 90
    std::uint32_t field98;     // 98
    std::uint8_t pad9C[0x1C];  // 9C
    std::uint64_t fieldB8;     // B8
    std::uint32_t fieldC0;     // C0
};
static_assert(offsetof(SearchResultsPage, field80) == 0x80, "SearchResultsPage::field80 offset");
static_assert(offsetof(SearchResultsPage, field98) == 0x98, "SearchResultsPage::field98 offset");
static_assert(offsetof(SearchResultsPage, fieldB8) == 0xB8, "SearchResultsPage::fieldB8 offset");
static_assert(offsetof(SearchResultsPage, fieldC0) == 0xC0, "SearchResultsPage::fieldC0 offset");
