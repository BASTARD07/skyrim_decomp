// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function185c50, Entry185c50, Iter185c50, Container185c50, Begin, End, key, value, unk09, cur, unk00, data, unk18, size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry185c50
{
    void* key;               // 0x00
    std::int8_t value;       // 0x08
    std::uint8_t unk09[7];   // 0x09
};
static_assert(offsetof(Entry185c50, value) == 0x08, "value offset");
static_assert(sizeof(Entry185c50) == 0x10, "Entry185c50 size");

struct Iter185c50
{
    explicit Iter185c50(Entry185c50* a_cur) : cur(a_cur) {}
    ~Iter185c50() {}

    bool operator!=(const Iter185c50& a_rhs) const { return a_rhs.cur != cur; }
    Iter185c50& operator++()
    {
        ++cur;
        return *this;
    }

    Entry185c50* cur;
};

struct Container185c50
{
    Iter185c50 Begin() const { return Iter185c50(size == 0 ? nullptr : data); }
    Iter185c50 End() const { return Iter185c50(size == 0 ? nullptr : data + size); }

    std::uint8_t unk00[0x10];  // 0x00
    Entry185c50* data;         // 0x10
    std::uint8_t unk18[0x08];  // 0x18
    std::uint32_t size;        // 0x20
};
static_assert(offsetof(Container185c50, data) == 0x10, "data offset");
static_assert(offsetof(Container185c50, size) == 0x20, "size offset");

bool Function185c50(const Container185c50* a_self, void* a_key, std::int32_t* a_outValue);  // compared: 0x185c50
