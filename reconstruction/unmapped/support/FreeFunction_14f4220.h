// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14f4220, Item_14f4220, Array_14f4220, Owner_14f4220, Shutdown_14f4220, ClearAt_14f4220, RemoveAll_14f4220, items00, size0A, filled0C, arr28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_14f4220 {
    virtual ~Item_14f4220();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void Shutdown_14f4220();
};

struct Array_14f4220 {
    // Clears the element at a_idx, growing size0A or decrementing filled0C as needed.
    inline void ClearAt_14f4220(std::uint32_t a_idx)
    {
        Item_14f4220** items = items00;
        if (a_idx >= size0A) {
            size0A = static_cast<std::uint16_t>(a_idx + 1u);
        } else if (items[a_idx]) {
            --filled0C;
        }
        items[a_idx] = nullptr;
    }

    // Clears all entries up to size0A and resets size0A and filled0C to zero.
    inline void RemoveAll_14f4220()
    {
        for (std::uint16_t i = 0u; i < size0A; ++i) {
            items00[i] = nullptr;
        }
        size0A = 0u;
        filled0C = 0u;
    }

    Item_14f4220** items00;
    std::uint16_t unk08;
    std::uint16_t size0A;
    std::uint16_t filled0C;
    std::uint16_t unk0E;
};

static_assert(offsetof(Array_14f4220, items00) == 0x00, "");
static_assert(offsetof(Array_14f4220, size0A) == 0x0A, "");
static_assert(offsetof(Array_14f4220, filled0C) == 0x0C, "");

struct Owner_14f4220 {
    std::uint8_t unk00[0x28];
    Array_14f4220 arr28;
};

static_assert(offsetof(Owner_14f4220, arr28) == 0x28, "");

void Function14f4220(Owner_14f4220* a_owner);
