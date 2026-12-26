// Source exposure: mixed (2013 linker map and CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged BSTArrayResizeConstruct::Op773050 (reconstruction/unmapped/wrappers/BSTArrayResizeConstruct.cpp), rewritten as members of the array template; checked against the pinned image listing. The unit was written by unwit1 (closed pull request #3688) and is taken over here.
// SPDX-License-Identifier: CC0-1.0
// BSTArray_603b60, SetSize, ConstructDefaultItems: SYMBOLS(tesv-2013-map); the map gives BSTArray, the suffix is ours
// Grow, Element, a_capacity, a_count, a_first, a_size, ok: GUESS(low)
// Element603b60, unk00, unk0C: GUESS(low) STANDIN; two points, as the default construction at 0x603950 fills them
// NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: BSTArray_603b60::SetSize and BSTArray_603b60::Grow, from BSTArrayResizeConstruct::Op773050 in reconstruction/unmapped/wrappers/BSTArrayResizeConstruct.cpp
#pragma once

#include <cstdint>

#include "../generated/crashlogger_pdb/types/NiPoint3.h"
#include "../unmapped/wrappers/BSTArrayResizeConstruct.h"

// One array element: two points.
struct Element603b60
{
    NiPoint3 unk00;  // 00
    NiPoint3 unk0C;  // 0C
};
static_assert(sizeof(Element603b60) == 0x18, "Element603b60 size");

// An engine array on the general heap. The merged BSTArray in bscore/BSTArray.h declares neither SetSize nor the calls that make room.
template <class Element>
class BSTArray_603b60 : public BSTArrayHeap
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
    void ConstructDefaultItems(std::uint32_t a_first, std::uint32_t a_count);  // callee at 0x603950
};
static_assert(sizeof(BSTArray_603b60<Element603b60>) == 0x18, "BSTArray_603b60 size");
