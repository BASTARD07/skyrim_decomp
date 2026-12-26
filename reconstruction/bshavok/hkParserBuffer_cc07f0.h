// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkParserBuffer: EXE_RTTI
// hkStreamReader: EXE_RTTI STANDIN; only what these functions need is declared
// SetUnsignedArraySize, CharArray, streamPosition, current, buffer, reader, unk38: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkStreamReader : public hkReferencedObject
{
};

// Sets the count, after making room when needed. The comparisons are without sign.
template <class T>
inline void SetUnsignedArraySize(hkArray<T>& a_array, std::int32_t a_size)
{
    const std::uint32_t size = a_size;
    const std::uint32_t capacity = a_array._capacityAndFlags & 0x3FFFFFFF;
    if (capacity < size) {
        const std::uint32_t doubled = capacity * 2;
        ReserveArray(g_containerHeapAllocator, &a_array, size < doubled ? doubled : size, sizeof(T));
    }
    a_array._size = a_size;
}

// Starts without storage.
struct CharArray : public hkArray<char>
{
    // Starts empty.
    CharArray()
    {
        _data = nullptr;
        _size = 0;
        _capacityAndFlags = 0x80000000;
    }
};

class hkParserBuffer : public hkReferencedObject
{
public:
    explicit hkParserBuffer(hkStreamReader* a_reader);
    virtual ~hkParserBuffer();

    std::int64_t    streamPosition;  // 10
    char*           current;         // 18
    CharArray       buffer;          // 20
    hkStreamReader* reader;          // 30
    std::int64_t    unk38;           // 38
};
