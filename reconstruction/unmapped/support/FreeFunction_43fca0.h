// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function43fca0, LodNode_43fca0, Entry_43fca0, EntryArray_43fca0, Manager_43fca0, g_maxCount_43fca0, g_flagA_43fca0, g_flagB_43fca0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct LodNode_43fca0 {
    std::uint8_t unk00[0x122];
    std::uint16_t levelCount;
    std::uint16_t preferredCount;
    std::uint8_t unk126[0x06];
    std::int32_t currentLevel;
};
static_assert(offsetof(LodNode_43fca0, levelCount) == 0x122, "levelCount offset");
static_assert(offsetof(LodNode_43fca0, preferredCount) == 0x124, "preferredCount offset");
static_assert(offsetof(LodNode_43fca0, currentLevel) == 0x12C, "currentLevel offset");

struct Entry_43fca0 {
    std::uint8_t unk00[0x158];
    float distance;
    std::uint8_t unk15C[0x24];
    LodNode_43fca0* lodNode;
};
static_assert(offsetof(Entry_43fca0, distance) == 0x158, "distance offset");
static_assert(offsetof(Entry_43fca0, lodNode) == 0x180, "lodNode offset");

struct EntryArray_43fca0 {
    bool Allocate(std::uint32_t newCap, std::uint32_t stride);
    bool Reallocate(std::uint32_t newCap, std::uint32_t oldSize, std::uint32_t front, std::uint32_t shift,
        std::uint32_t stride);

    inline void Resize(std::uint32_t newSize)
    {
        if (newSize != 0 && newSize != size && newSize > capacity) {
            bool ok = capacity == 0 ? Allocate(newSize, sizeof(Entry_43fca0*))
                                    : Reallocate(newSize, size, 0, 0, sizeof(Entry_43fca0*));
            if (!ok) {
                return;
            }
        }
        size = newSize;
    }

    Entry_43fca0** data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t size;
};
static_assert(offsetof(EntryArray_43fca0, capacity) == 0x08, "capacity offset");
static_assert(offsetof(EntryArray_43fca0, size) == 0x10, "size offset");

struct Manager_43fca0 {
    std::uint8_t unk00[0x38];
    EntryArray_43fca0 entries;
    std::uint8_t unk50[0x30];
    float threshold;
};
static_assert(offsetof(Manager_43fca0, entries) == 0x38, "entries offset");
static_assert(offsetof(Manager_43fca0, threshold) == 0x80, "threshold offset");

extern std::uint32_t g_maxCount_43fca0;
extern bool g_flagA_43fca0;
extern bool g_flagB_43fca0;

void Function43fca0(Manager_43fca0* manager);
