// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function101ccb0, Entry101ccb0, Table101ccb0, key, field10, flag284, data, count, unk08, unk14, unk285, unk00, unkC0, Find: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry101ccb0 {
    std::uint64_t key;            // 00
    std::uint8_t  unk08[0x8];
    std::uint32_t field10;        // 10
    std::uint8_t  unk14[0x270];
    std::uint8_t  flag284;        // 284
    std::uint8_t  unk285[0xB];
};
static_assert(sizeof(Entry101ccb0) == 0x290, "Entry101ccb0 size");
static_assert(offsetof(Entry101ccb0, key) == 0x0, "Entry101ccb0::key");
static_assert(offsetof(Entry101ccb0, field10) == 0x10, "Entry101ccb0::field10");
static_assert(offsetof(Entry101ccb0, flag284) == 0x284, "Entry101ccb0::flag284");

struct Table101ccb0 {
    std::uint8_t  unk00[0xB8];
    Entry101ccb0* data;         // B8
    std::uint8_t  unkC0[0x8];
    std::uint32_t count;        // C8

    inline Entry101ccb0* Find(std::uint64_t a_key, std::uint8_t a_flag) const
    {
        Entry101ccb0* found = nullptr;
        if (count != 0) {
            Entry101ccb0* end = data + count;
            for (Entry101ccb0* it = data; it != end; ++it) {
                if (it->key == a_key && it->flag284 == a_flag) {
                    found = it;
                    break;
                }
            }
        }
        return found;
    }
};
static_assert(offsetof(Table101ccb0, data) == 0xB8, "Table101ccb0::data");
static_assert(offsetof(Table101ccb0, count) == 0xC8, "Table101ccb0::count");

std::uint32_t* Function101ccb0(const Table101ccb0* a_self, std::uint64_t a_key, std::uint8_t a_flag);  // compared: 0x101ccb0
