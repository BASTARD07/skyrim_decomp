// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SortEntryc53fd0, key, value, RadixSortc53fd0, a_entries, a_count, a_buffer: GUESS(low)
// counts0, counts1, counts2, counts3, places0, places1, places2, places3, from, to, count, block, place, digit0, digit1, digit2, digit3: GUESS(low)
// ClearCounts, CountDigits, PlaceEntry, SortEntryc53fd0::Digit, a_counts, a_counts0, a_counts1, a_counts2, a_counts3, a_places, a_digit, a_entry, a_index, kNumDigits, kPrefetchDistance: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// A number to sort by and what belongs to it.
struct SortEntryc53fd0
{
    // One byte of the key, the lowest first.
    std::uint8_t Digit(std::int32_t a_index) const { return reinterpret_cast<const std::uint8_t*>(&key)[a_index]; }

    std::uint32_t key;    // 0
    std::uint32_t value;  // 4
};
static_assert(sizeof(SortEntryc53fd0) == 8, "SortEntryc53fd0 size");

// How many values one byte of a key can have.
constexpr std::int32_t kNumDigits = 256;

// How many bytes ahead the sort asks for memory.
constexpr std::int32_t kPrefetchDistance = 1024;

// Sets all counts of one digit to zero, 64 bytes at a time.
inline void ClearCounts(std::int32_t* a_counts)
{
    std::uint64_t* block = reinterpret_cast<std::uint64_t*>(a_counts);
    for (std::int32_t i = 0; i < 16; i++) {
        block[0] = 0;
        block[1] = 0;
        block[2] = 0;
        block[3] = 0;
        block[4] = 0;
        block[5] = 0;
        block[6] = 0;
        block[7] = 0;
        block += 8;
    }
}

// Counts the four digits of the key at a_index.
inline void CountDigits(const SortEntryc53fd0* a_entries, std::int32_t a_index, std::int32_t* a_counts0, std::int32_t* a_counts1, std::int32_t* a_counts2, std::int32_t* a_counts3)
{
    const std::uint32_t digit0 = a_entries[a_index].Digit(0);
    const std::uint32_t digit1 = a_entries[a_index].Digit(1);
    const std::uint32_t digit2 = a_entries[a_index].Digit(2);
    const std::uint32_t digit3 = a_entries[a_index].Digit(3);
    a_counts0[digit0]++;
    a_counts1[digit1]++;
    a_counts2[digit2]++;
    a_counts3[digit3]++;
}

// Copies an entry to the next place for its digit.
inline void PlaceEntry(SortEntryc53fd0** a_places, std::uint8_t a_digit, const SortEntryc53fd0& a_entry)
{
    SortEntryc53fd0*& place = a_places[a_digit];
    *place = a_entry;
    place++;
}

// Sorts entries by rising key. The work is done in groups of four: a count that is not a multiple of four is rounded up, and
// the entries beyond it are sorted in with the rest, so both arrays need room for them.
void RadixSortc53fd0(SortEntryc53fd0* a_entries, std::int32_t a_count, SortEntryc53fd0* a_buffer);  // 0xc53fd0
