// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13093e0, Slot13093e0, DestroySlot13093e0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Slot13093e0
{
    std::uint8_t unk00[0x10];    // 0x00
    void* ptr;                   // 0x10
    void (*destroyFn)(void*);    // 0x18
};
static_assert(sizeof(Slot13093e0) == 0x20, "Slot13093e0 size");
static_assert(offsetof(Slot13093e0, ptr) == 0x10, "ptr offset");
static_assert(offsetof(Slot13093e0, destroyFn) == 0x18, "destroyFn offset");

// noexcept: the target's exception data has a terminate state covering this call
inline void DestroySlot13093e0(Slot13093e0* a_slot) noexcept
{
    if (a_slot != nullptr) {
        if (a_slot->destroyFn != nullptr) {
            a_slot->destroyFn(a_slot->ptr);
        }
        a_slot->ptr = nullptr;
    }
}

void Function13093e0(void* a_unused, Slot13093e0* a_first, Slot13093e0* a_last);  // compared: 0x13093e0
