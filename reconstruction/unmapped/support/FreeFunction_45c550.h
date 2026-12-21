// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function45c550, Context_45c550, Entry_45c550, Array_45c550, Owner_45c550: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Context_45c550
{
    std::uint8_t Query(void* a_item);  // callee: 0x44c140
};

union Entry_45c550
{
    void* ptr;          // 0x00
    std::uint8_t flag;  // 0x00
};
static_assert(sizeof(Entry_45c550) == 0x08, "Entry_45c550 size");

struct Array_45c550
{
    Entry_45c550* data;        // 0x00
    std::uint8_t unk08[0x08];  // 0x08
    std::uint32_t count;       // 0x10
    std::uint8_t unk14[0x04];  // 0x14

    void Refresh(Context_45c550* a_ctx)
    {
        if (count != 0) {
            Entry_45c550* it = data;
            Entry_45c550* end = it + count;
            for (; it != end; ++it) {
                it->flag = a_ctx->Query(it->ptr);
            }
        }
    }
};
static_assert(sizeof(Array_45c550) == 0x18, "Array_45c550 size");
static_assert(offsetof(Array_45c550, count) == 0x10, "count offset");

struct Owner_45c550
{
    Array_45c550 entries;  // 0x00
    bool dirty;            // 0x18
};
static_assert(offsetof(Owner_45c550, dirty) == 0x18, "dirty offset");

void Function45c550(Owner_45c550* a_owner, Context_45c550* a_ctx);  // compared: 0x45c550
