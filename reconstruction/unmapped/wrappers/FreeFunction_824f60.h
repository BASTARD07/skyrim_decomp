// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function824f60, Host824f60, Slot824f60, Item824f60, unk00, f18, ptr08, unk10, count18, slots: GUESS(low) STANDIN
// SlotAt, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item824f60
{
    std::uint8_t unk00[0x18];
    float f18;
};
static_assert(offsetof(Item824f60, f18) == 0x18, "f18 offset");

struct Slot824f60
{
    const Item824f60** ptr08;
    std::uint64_t unk10;
    std::uint32_t count18;
    std::uint32_t unk1c;
};
static_assert(sizeof(Slot824f60) == 0x18, "slot size");

struct Host824f60
{
    // Returns a slot; the slots follow the first member, and their number is not known here.
    const Slot824f60& SlotAt(std::int32_t a_index) const
    {
        return reinterpret_cast<const Slot824f60*>(this + 1)[a_index];
    }

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(Host824f60) == 8, "the slots start at 8");

// Returns the first item float of the indexed slot, or 0.0f when the slot is empty.
float Function824f60(const Host824f60* a_host, std::int32_t a_index);
