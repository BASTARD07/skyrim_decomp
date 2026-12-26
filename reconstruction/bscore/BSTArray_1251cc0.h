// Source exposure: mixed (2013 linker map names; the pinned image listing).
// Code origin: adapted from the merged BSTArrayResizeConstruct::Op773050 (reconstruction/unmapped/wrappers/BSTArrayResizeConstruct.cpp), rewritten as members of the array template; checked against the pinned image listing. The unit was written by unwit1 (closed pull request #3688) and is taken over here.
// SPDX-License-Identifier: CC0-1.0
// BSTArray_1251cc0, SetSize, ConstructDefaultItems: SYMBOLS(tesv-2013-map); the map gives BSTArray, the suffix is ours
// Grow, Element, a_capacity, a_count, a_first, a_size, ok: GUESS(low)
// The element type is the one whose fields the array reader at 0x1251ae0 reads, in the order of MovementErrorFrame::Read.
// Adapted bodies: BSTArray_1251cc0::SetSize and BSTArray_1251cc0::Grow, from BSTArrayResizeConstruct::Op773050 in reconstruction/unmapped/wrappers/BSTArrayResizeConstruct.cpp
#pragma once

#include <cstdint>

#include "../unmapped/support/MovementErrorFrame_12515c0.h"
#include "../unmapped/wrappers/BSTArrayResizeConstruct.h"

static_assert(sizeof(MovementErrorFrame) == 0x34, "MovementErrorFrame size");

// An engine array on the general heap. The merged BSTArray in bscore/BSTArray.h declares neither SetSize nor the calls that make room.
template <class Element>
class BSTArray_1251cc0 : public BSTArrayHeap
{
public:
    // Gives the array a_size elements, constructing the ones it gains; false when there is no room for them.
    bool SetSize(std::uint32_t a_size)
    {
        bool ok = true;
        if (a_size != 0) {
            if (a_size == size) {
                ok = true;  // already as long as asked
            } else if (a_size > capacity) {
                ok = Grow(a_size);
                if (ok) {
                    ConstructDefaultItems(size, a_size - size);
                }
            } else if (a_size >= size) {
                ConstructDefaultItems(size, a_size - size);
            }
        }
        if (ok) {
            size = a_size;
        }
        return ok;
    }

    // Makes room for a_capacity elements and keeps the ones already stored.
    bool Grow(std::uint32_t a_capacity)
    {
        return capacity == 0 ? ArrayAlloc_ce0cd0(this, a_capacity, sizeof(Element)) : ArrayRealloc_ce0d50(this, a_capacity, size, 0, 0, sizeof(Element));
    }

    // Default-constructs a_count elements from a_first on.
    void ConstructDefaultItems(std::uint32_t a_first, std::uint32_t a_count);  // callee at 0x1251a00
};
static_assert(sizeof(BSTArray_1251cc0<MovementErrorFrame>) == 0x18, "BSTArray_1251cc0 size");
