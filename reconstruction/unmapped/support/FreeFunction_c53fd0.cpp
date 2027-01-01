// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc53fd0 RadixSortc53fd0
// CI hash: 0xc53fd0 ?RadixSortc53fd0@@YAXPEAUSortEntryc53fd0@@H0@Z
// Adapted bodies: none.
#include "FreeFunction_c53fd0.h"

// Sorts the entries byte by byte, from the lowest byte of the key to the highest. Each of the four passes moves all entries to the
// other array and keeps the order of entries with an equal byte, so the sorted entries end up where they started.
void RadixSortc53fd0(SortEntryc53fd0* a_entries, std::int32_t a_count, SortEntryc53fd0* a_buffer)
{
    std::int32_t counts0[kNumDigits];
    std::int32_t counts1[kNumDigits];
    std::int32_t counts2[kNumDigits];
    std::int32_t counts3[kNumDigits];
    ClearCounts(counts0);
    ClearCounts(counts1);
    ClearCounts(counts2);
    ClearCounts(counts3);

    const SortEntryc53fd0* from = a_entries;
    const SortEntryc53fd0* to = a_buffer;
    for (std::int32_t i = 0; i < a_count; i += 4, from += 4, to += 4) {
        CountDigits(from, 0, counts0, counts1, counts2, counts3);
        _mm_prefetch(reinterpret_cast<const char*>(from) + kPrefetchDistance, _MM_HINT_NTA);  // entries of a later round
        CountDigits(from, 1, counts0, counts1, counts2, counts3);
        _mm_prefetch(reinterpret_cast<const char*>(to) + kPrefetchDistance, _MM_HINT_NTA);  // where the first pass writes
        CountDigits(from, 2, counts0, counts1, counts2, counts3);
        CountDigits(from, 3, counts0, counts1, counts2, counts3);
    }

    // Where the next entry with each digit goes.
    SortEntryc53fd0* places0[kNumDigits];
    SortEntryc53fd0* places1[kNumDigits];
    SortEntryc53fd0* places2[kNumDigits];
    SortEntryc53fd0* places3[kNumDigits];
    places0[0] = a_buffer;
    places1[0] = a_entries;
    places2[0] = a_buffer;
    places3[0] = a_entries;
    for (std::int32_t i = 0; i < kNumDigits - 1; i++) {
        places0[i + 1] = places0[i] + counts0[i];
        places1[i + 1] = places1[i] + counts1[i];
        places2[i + 1] = places2[i] + counts2[i];
        places3[i + 1] = places3[i] + counts3[i];
    }

    const std::int64_t count = a_count;

    for (std::int64_t i = 0; i < count; i += 4) {
        PlaceEntry(places0, a_entries[i].Digit(0), a_entries[i]);
        PlaceEntry(places0, a_entries[i + 1].Digit(0), a_entries[i + 1]);
        PlaceEntry(places0, a_entries[i + 2].Digit(0), a_entries[i + 2]);
        PlaceEntry(places0, a_entries[i + 3].Digit(0), a_entries[i + 3]);
    }

    for (std::int64_t i = 0; i < count; i += 4) {
        PlaceEntry(places1, a_buffer[i].Digit(1), a_buffer[i]);
        PlaceEntry(places1, a_buffer[i + 1].Digit(1), a_buffer[i + 1]);
        PlaceEntry(places1, a_buffer[i + 2].Digit(1), a_buffer[i + 2]);
        PlaceEntry(places1, a_buffer[i + 3].Digit(1), a_buffer[i + 3]);
    }

    for (std::int64_t i = 0; i < count; i += 4) {
        PlaceEntry(places2, a_entries[i].Digit(2), a_entries[i]);
        PlaceEntry(places2, a_entries[i + 1].Digit(2), a_entries[i + 1]);
        PlaceEntry(places2, a_entries[i + 2].Digit(2), a_entries[i + 2]);
        PlaceEntry(places2, a_entries[i + 3].Digit(2), a_entries[i + 3]);
    }

    for (std::int64_t i = 0; i < count; i += 4) {
        PlaceEntry(places3, a_buffer[i].Digit(3), a_buffer[i]);
        PlaceEntry(places3, a_buffer[i + 1].Digit(3), a_buffer[i + 1]);
        PlaceEntry(places3, a_buffer[i + 2].Digit(3), a_buffer[i + 2]);
        PlaceEntry(places3, a_buffer[i + 3].Digit(3), a_buffer[i + 3]);
    }
}
