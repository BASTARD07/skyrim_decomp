// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// Function86ffe0, SearchItem86ffe0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class SearchItem86ffe0
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual std::int32_t Unk_0A();  // 0x50

    std::uint8_t unk08[0x10];  // 08
    SearchItem86ffe0** items;  // 18
    std::uint32_t count;       // 20
};
static_assert(offsetof(SearchItem86ffe0, items) == 0x18, "SearchItem86ffe0::items offset");
static_assert(offsetof(SearchItem86ffe0, count) == 0x20, "SearchItem86ffe0::count offset");

std::int32_t Function86ffe0(void* unused, SearchItem86ffe0* obj, std::uint32_t startIndex);  // compared: 0x86ffe0
