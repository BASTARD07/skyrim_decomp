// Source exposure: mixed (the pinned image listing; through hkpBroadPhase_c0f160.h: the executable's run-time type information, community declarations, CrashLogger PDB names and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc11660 hkp3AxisSweep::SetBitsBasedOnXInterval
// Adapted bodies: none
#include "hkpBroadPhase_c11660.h"

namespace
{
// The lowest bit of a coordinate; it is set at the upper end of a box.
constexpr hkp3AxisSweep::BpInt kUpperEnd = 1;

// Turns one bit of a list of 32-bit words over.
inline void FlipBit(std::uint32_t* a_bits, std::int32_t a_index)
{
    const std::int32_t word = a_index >> 5;
    a_bits[word] ^= 1 << (a_index & 31);
}

// Clears one bit of a list of 32-bit words.
inline void ClearBit(std::uint32_t* a_bits, std::int32_t a_index)
{
    const std::int32_t word = a_index >> 5;
    a_bits[word] &= ~(1 << (a_index & 31));
}

// Tells at which end of its box an end point stands.
inline bool IsUpperEnd(const hkp3AxisSweep::hkpBpEndPoint& a_endPoint)
{
    return (a_endPoint.value & kUpperEnd) != 0;
}
}

// Sets a bit for every box whose ends on the x axis overlap those of the query box. The walk along the axis starts at the last
// marker in front of the query box, because a marker lists the boxes that lie across it.
void hkp3AxisSweep::SetBitsBasedOnXInterval(std::int32_t a_numNodes, std::int32_t a_x, const hkpBpNode& a_queryNode, BpInt a_queryIndex, std::uint32_t* a_bits) const
{
    const std::int32_t minX = a_queryNode.minX;
    const std::int32_t maxX = a_queryNode.maxX;

    // Clear the bits in blocks of 128.
    hkVector4* block = reinterpret_cast<hkVector4*>(a_bits);
    hkVector4  zero;
    zero.quad = _mm_setzero_ps();  // four words of zeros
    for (std::int32_t i = a_numNodes >> 7; i >= 0; --i) {
        *block++ = zero;
    }

    // guess: without a marker in front, start at the first box; the end point before it belongs to none.
    const hkpBpEndPoint* endPoint = &axis[0].endPoints._data[1];
    if (numMarkers != 0) {
        const std::int32_t markerIndex = a_x >> (16 - ld2NumMarkers);
        if (markerIndex > 0) {
            const hkpBpMarker& marker = markers[markerIndex - 1];

            // Start with the marker's own box and the boxes across it.
            FlipBit(a_bits, marker.nodeIndex);
            const BpInt* object = marker.overlappingObjects._data;
            for (std::int32_t i = marker.overlappingObjects._size - 1; i >= 0; ++object, --i) {
                if (*object != a_queryIndex) {
                    FlipBit(a_bits, *object);
                }
            }

            // Take out the boxes that begin inside the marker's box: the walk below begins there and meets them.
            const hkpBpNode&     markerNode = nodes._data[marker.nodeIndex];
            const hkpBpEndPoint* last = &axis[0].endPoints._data[markerNode.maxX];
            for (const hkpBpEndPoint* inside = &axis[0].endPoints._data[markerNode.minX + 1]; inside < last; ++inside) {
                if (!IsUpperEnd(*inside)) {
                    ClearBit(a_bits, inside->nodeIndex);
                }
            }
            endPoint = &axis[0].endPoints._data[markerNode.minX + 1];
        }
    }

    // Up to the query box, a box is turned on at its lower end and off at its upper end.
    const hkpBpEndPoint* first = &axis[0].endPoints._data[minX];
    for (; endPoint < first; ++endPoint) {
        FlipBit(a_bits, endPoint->nodeIndex);
    }

    // Skip the query box's own lower end, then add the boxes that begin inside it.
    const hkpBpEndPoint* end = &axis[0].endPoints._data[maxX];
    for (++endPoint; endPoint < end; ++endPoint) {
        if (!IsUpperEnd(*endPoint)) {
            FlipBit(a_bits, endPoint->nodeIndex);
        }
    }
}
