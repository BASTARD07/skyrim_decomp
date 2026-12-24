// Source exposure: mixed (names and declarations from the sibling decompilation; community and symbol names through the included headers; declarations from reconstruction/bshavok/hkArray.h, reconstruction/bshavok/hkArrayUtil.h, reconstruction/bshavok/hkContainerHeapAllocator.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ReadBits_c698c0.
// bs, numBits, out, aligned, numBytes, cap, doubled, req, buf, i, b, cap2, doubled2, req2: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// ReadBits_c698c0, BitStream_c698c0: GUESS(low); those of the f4_decomp file spellings without its address
// Functioncc05c0, unk00, reader8: GUESS(low)
// _capacityAndFlags, _data, _size, hkArray: from bshavok/hkArray.h, labelled there
// _reserve, hkArrayUtil, kCapacityMask: from bshavok/hkArrayUtil.h, labelled there
// getAllocator, hkContainerHeapAllocator: from bshavok/hkContainerHeapAllocator.h, labelled there
// reader, elemSize, count: GUESS(low); names chosen here or after the f4_decomp file the .cpp names
#pragma once

#include "../../bshavok/hkArray.h"
#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"

#include <cstdint>

// What the code uses of a bit stream: its reader; the unknown member only keeps the place.
struct BitStream_c698c0
{
    std::uint64_t unk00;    // 00
    std::uint8_t  reader8;  // 08
};

// Reads count elements of the given size from the reader into buf.
void Functioncc05c0(void* reader, std::uint8_t* buf, std::int32_t elemSize, std::int32_t count);

// Reads numBits bits from the stream into an array, one byte of zero or one for each bit.
void ReadBits_c698c0(BitStream_c698c0* bs, std::int32_t numBits, hkArray<std::uint8_t>* out);
