// Source exposure: mixed (names and declarations from the sibling decompilation; declarations from reconstruction/bshavok/hkArray.h, reconstruction/bshavok/hkArrayUtil.h, reconstruction/bshavok/hkContainerHeapAllocator.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ReadBits_c698c0.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc698c0 ReadBits_c698c0
// CI hash: 0xc698c0 ?ReadBits_c698c0@@YAXPEAUBitStream_c698c0@@HPEAU?$hkArray@E@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417e0000_6_o2.cpp:7
// Adapted bodies: ReadBits_c698c0, from src/f4staging/f4blk_1417e0000_6_o2.cpp (0x1417e63b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_c698c0.h"

// Reads numBits bits from the stream into an array, one byte of zero or one for each bit.
void ReadBits_c698c0(BitStream_c698c0* bs, std::int32_t numBits, hkArray<std::uint8_t>* out)
{
    std::int32_t aligned = (numBits + 7) & ~7;
    std::int32_t numBytes = aligned / 8;
    std::int32_t cap = (out->_capacityAndFlags & hkArrayUtil::kCapacityMask);
    if (cap < aligned) {
        std::int32_t doubled = cap * 2;
        std::int32_t req = (aligned < doubled) ? doubled : aligned;
        hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), out, req, 1);
    }
    std::uint8_t buf[64];
    out->_size = aligned;
    Functioncc05c0(&bs->reader8, buf, 1, numBytes);
    for (std::int64_t i = 0; i < numBytes; ++i) {
        std::uint32_t b = buf[i];
        out->_data[i * 8 + 0] = b & 1;
        b >>= 1;
        out->_data[i * 8 + 1] = b & 1;
        b >>= 1;
        out->_data[i * 8 + 2] = b & 1;
        b >>= 1;
        out->_data[i * 8 + 3] = b & 1;
        b >>= 1;
        out->_data[i * 8 + 4] = b & 1;
        b >>= 1;
        out->_data[i * 8 + 5] = b & 1;
        b >>= 1;
        out->_data[i * 8 + 6] = b & 1;
        b >>= 1;
        out->_data[i * 8 + 7] = b & 1;
    }
    std::int32_t cap2 = (out->_capacityAndFlags & hkArrayUtil::kCapacityMask);
    if (cap2 < numBits) {
        std::int32_t doubled2 = cap2 * 2;
        std::int32_t req2 = (numBits < doubled2) ? doubled2 : numBits;
        hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), out, req2, 1);
    }
    out->_size = numBits;
}
