// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1264be0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

struct SubRecord_1264be0
{
    SubRecord_1264be0& operator=(const SubRecord_1264be0& a_rhs);  // 0x126f3f0

    std::uint64_t head00;
    std::uint64_t words08[0xE3];
};
static_assert(sizeof(SubRecord_1264be0) == 0x720, "SubRecord_1264be0 size");

struct InlineString_1264be0
{
    void Assign(const char* a_data, std::size_t a_length);  // 0x1270a00

    const char* Data() const
    {
        return heap.capacity() == 0 ? inline20 : heap.data();
    }

    InlineString_1264be0& operator=(const InlineString_1264be0& a_rhs)
    {
        size18 = 0;
        inline20[0] = '\0';
        heap.clear();
        Assign(a_rhs.Data(), a_rhs.size18);
        return *this;
    }

    std::vector<char> heap;
    std::size_t       size18;
    char              inline20[0x40];
};
static_assert(sizeof(InlineString_1264be0) == 0x60, "InlineString_1264be0 size");

struct Entry_1264be0 : SubRecord_1264be0
{
    std::uint8_t         byte720;
    std::uint32_t        word724;
    std::uint32_t        word728;
    std::uint64_t        qword730;
    InlineString_1264be0 str738;
    std::uint64_t        qword798;
    InlineString_1264be0 str7A0;
};
static_assert(offsetof(Entry_1264be0, byte720) == 0x720, "Entry_1264be0::byte720 offset");
static_assert(offsetof(Entry_1264be0, word724) == 0x724, "Entry_1264be0::word724 offset");
static_assert(offsetof(Entry_1264be0, word728) == 0x728, "Entry_1264be0::word728 offset");
static_assert(offsetof(Entry_1264be0, qword730) == 0x730, "Entry_1264be0::qword730 offset");
static_assert(offsetof(Entry_1264be0, str738) == 0x738, "Entry_1264be0::str738 offset");
static_assert(offsetof(Entry_1264be0, qword798) == 0x798, "Entry_1264be0::qword798 offset");
static_assert(offsetof(Entry_1264be0, str7A0) == 0x7A0, "Entry_1264be0::str7A0 offset");
static_assert(sizeof(Entry_1264be0) == 0x800, "Entry_1264be0 size");

Entry_1264be0* Function1264be0(
    Entry_1264be0* a_first,
    Entry_1264be0* a_last,
    Entry_1264be0* a_dst);  // compared: 0x1264be0
