// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0xe260f0 (reconstruction/unmapped/support/FreeFunction_e260f0.cpp), checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe25ab0 Functione25ab0
// CI hash: 0xe25ab0 ?Functione25ab0@@YAXPEAUPathBuilder_e260f0@@HHHHI@Z
// Adapted bodies: ResizeNoConstruct, PushBack and the bit length helper copied from, and Functione25ab0 modelled on, this project's reconstruction of 0xe260f0 (reconstruction/unmapped/support/FreeFunction_e260f0.cpp, CC0-1.0).
#include "FreeFunction_e25ab0.h"

// Resizes the edge array storage without constructing new elements.
inline void EdgeArray_e260f0::ResizeNoConstruct(const void* a_heapAddr, std::size_t a_newSize)
{
    std::size_t oldSize = size;
    if (a_newSize < oldSize) {
        if (a_newSize < (capacity >> 1)) {
            Functione2b2d0(this, a_heapAddr, a_newSize);
        }
    } else if (a_newSize >= capacity) {
        Functione2b2d0(this, a_heapAddr, a_newSize + (a_newSize >> 2));
    }
    size = a_newSize;
}

// Appends an edge record to the end of the array.
inline void EdgeArray_e260f0::PushBack(const EdgeRecord_e260f0& a_val)
{
    ResizeNoConstruct(this, size + 1);
    data[size - 1] = a_val;
}

// Computes the minimum bit count needed to represent an unsigned 32-bit value via binary search.
static inline std::uint32_t CalcBitLength_e25ab0(std::uint32_t a_val)
{
    if (a_val < 0x8000u) {
        if (a_val < 0x80u) {
            if (a_val < 0x8u) {
                if (a_val < 0x2u) {
                    return a_val >= 0x1u ? 1u : 0u;
                }
                return a_val < 0x4u ? 2u : 3u;
            }
            if (a_val < 0x20u) {
                return a_val < 0x10u ? 4u : 5u;
            }
            return a_val < 0x40u ? 6u : 7u;
        }
        if (a_val < 0x800u) {
            if (a_val < 0x200u) {
                return a_val < 0x100u ? 8u : 9u;
            }
            return a_val < 0x400u ? 10u : 11u;
        }
        if (a_val < 0x2000u) {
            return a_val < 0x1000u ? 12u : 13u;
        }
        return a_val < 0x4000u ? 14u : 15u;
    }
    if (a_val < 0x800000u) {
        if (a_val < 0x80000u) {
            if (a_val < 0x20000u) {
                return a_val < 0x10000u ? 16u : 17u;
            }
            return a_val < 0x40000u ? 18u : 19u;
        }
        if (a_val < 0x200000u) {
            return a_val < 0x100000u ? 20u : 21u;
        }
        return a_val < 0x400000u ? 22u : 23u;
    }
    if (a_val < 0x8000000u) {
        if (a_val < 0x2000000u) {
            return a_val < 0x1000000u ? 24u : 25u;
        }
        return a_val < 0x4000000u ? 26u : 27u;
    }
    if (a_val < 0x20000000u) {
        return a_val < 0x10000000u ? 28u : 29u;
    }
    if (a_val < 0x40000000u) {
        return 30u;
    }
    return a_val < 0x80000000u ? 31u : 32u;
}

// Appends a curve, given as a control delta and an anchor delta, updates max bit width, and advances the cursor.
void Functione25ab0(
    PathBuilder_e260f0* a_self,
    std::int32_t        a_controlDx,
    std::int32_t        a_controlDy,
    std::int32_t        a_anchorDx,
    std::int32_t        a_anchorDy,
    std::uint32_t       a_numBits)
{
    EdgeRecord_e260f0 rec;
    rec.x1 = a_controlDx;
    rec.y1 = a_controlDy;
    rec.x2 = a_anchorDx;
    rec.y2 = a_anchorDy;
    rec.isLine = 0;

    if (a_self->edgeCount < a_self->edges.size) {
        a_self->edges.data[a_self->edgeCount] = rec;
    } else {
        a_self->edges.PushBack(rec);
    }

    ++a_self->edgeCount;
    ++a_self->unk3C;

    if (a_numBits > a_self->maxBits) {
        a_self->maxBits = static_cast<std::uint8_t>(a_numBits);
    } else if (a_numBits == 0) {
        std::uint32_t controlX = (a_controlDx == 0) ? 0u : static_cast<std::uint32_t>(a_controlDx < 0 ? -a_controlDx : a_controlDx) * 2u;
        std::uint32_t controlY = (a_controlDy == 0) ? 0u : static_cast<std::uint32_t>(a_controlDy < 0 ? -a_controlDy : a_controlDy) * 2u;
        std::uint32_t anchorX = (a_anchorDx == 0) ? 0u : static_cast<std::uint32_t>(a_anchorDx < 0 ? -a_anchorDx : a_anchorDx) * 2u;
        std::uint32_t anchorY = (a_anchorDy == 0) ? 0u : static_cast<std::uint32_t>(a_anchorDy < 0 ? -a_anchorDy : a_anchorDy) * 2u;
        std::uint8_t bits = static_cast<std::uint8_t>(CalcBitLength_e25ab0(anchorY | anchorX | controlY | controlX));
        a_self->maxBits = (a_self->maxBits >= bits) ? a_self->maxBits : bits;
    }

    a_self->curX += a_controlDx + a_anchorDx;
    a_self->curY += a_controlDy + a_anchorDy;
}
