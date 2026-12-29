// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkPointerMapStorage_b08ae0.h and TextCollector_ab4cf0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the growing step follows the merged header named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ReserveFor, from SetArraySize in the merged bshavok/hkpCdBody_b3fce0.h (MIT), without the store of the size
// hkTrackerScanSnapshot: EXE_RTTI STANDIN; the caller 0xab45b0 passes the object to the merged AddEntry (0xab87a0) as well
// AddText, a_key, a_text, start, ReserveFor, AppendSpace, a_array, a_size, a_count, capacity, doubled, oldSize, kNotFound, unk10, textStarts, texts, unk108: GUESS(low); offsets and sizes are from the listing
// hkPointerMapStorage: from hkPointerMapStorage_b08ae0.h; StringLength, CopyText: from TextCollector_ab4cf0.h; hkArray, hkReferencedObject, ReserveArray, g_containerHeapAllocator: from hkpCdBody_b3fce0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "TextCollector_ab4cf0.h"
#include "hkPointerMapStorage_b08ae0.h"

// Makes sure that there is room for a_size elements. The room at least doubles when the array grows.
template <class T>
inline void ReserveFor(hkArray<T>& a_array, std::int32_t a_size)
{
    const std::int32_t capacity = a_array._capacityAndFlags & 0x3FFFFFFF;
    if (capacity < a_size) {
        const std::int32_t doubled = capacity * 2;
        ReserveArray(g_containerHeapAllocator, &a_array, a_size < doubled ? doubled : a_size, sizeof(T));
    }
}

// Adds elements that are not set yet and returns the first of them.
template <class T>
inline T* AppendSpace(hkArray<T>& a_array, std::int32_t a_count)
{
    const std::int32_t oldSize = a_array._size;
    ReserveFor(a_array, a_array._size + a_count);
    a_array._size += a_count;
    return a_array._data + oldSize;
}

// What a scan of the used memory found. Declared again because the merged hkTrackerScanSnapshot_ab9230.h has an array of
// pointers at 0xF8, where this function keeps characters, and the map at 0xE8 has no lookup or insert there or in the
// merged hkTrackerScanSnapshot_ab9340.h. The merged unmapped/support/Ownerab8d80_ab8d80.h, which reads the same two
// members, is presumably a view of this class too.
class hkTrackerScanSnapshot : public hkReferencedObject
{
public:
    static constexpr std::uint64_t kNotFound = 0xFFFFFFFFFFFFFFFF;

    void AddText(std::uint64_t a_key, const char* a_text);  // compared: 0xab8dc0

    std::uint64_t       unk10[27];   // 10
    hkPointerMapStorage textStarts;  // E8
    hkArray<char>       texts;       // F8
    hkArray<void*>      unk108;      // 108
};
static_assert(offsetof(hkTrackerScanSnapshot, unk10) == 0x10, "hkTrackerScanSnapshot::unk10 offset");
static_assert(offsetof(hkTrackerScanSnapshot, textStarts) == 0xE8, "hkTrackerScanSnapshot::textStarts offset");
static_assert(offsetof(hkTrackerScanSnapshot, texts) == 0xF8, "hkTrackerScanSnapshot::texts offset");
static_assert(sizeof(hkTrackerScanSnapshot) == 0x118, "hkTrackerScanSnapshot size");
