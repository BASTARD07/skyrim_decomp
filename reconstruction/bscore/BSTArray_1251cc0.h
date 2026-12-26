// Source exposure: mixed (2013 linker map and CrashLogger PDB names; declarations of gamebryo/nimain/NiFrustumPlanes_fe8200.h, generated/crashlogger_pdb/types/NiPoint3.h, unmapped/support/MovementErrorFrame_12515c0.h and unmapped/wrappers/BSTArrayResizeConstruct.h, labelled there; the pinned image listing).
// Code origin: adapted from the merged BSTArrayResizeConstruct::Op773050 (reconstruction/unmapped/wrappers/BSTArrayResizeConstruct.cpp), rewritten as members of the array template; checked against the pinned image listing. The unit was written by unwit1 (closed pull request #3688, drafted with claude-opus-5-6, claude-sonnet-5-6 and claude-haiku-5-5) and is taken over here.
// SPDX-License-Identifier: CC0-1.0
// BSTArray_1251cc0, SetSize, ConstructDefaultItems: SYMBOLS(tesv-2013-map); the map gives BSTArray, the suffix is ours
// Grow, Element603b60, unk00, unk0C, Element, a_capacity, a_count, a_first, a_size, ok: GUESS(low)
// NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFrustumPlanes: from gamebryo/nimain/NiFrustumPlanes_fe8200.h, labelled there
// MovementErrorFrame: from unmapped/support/MovementErrorFrame_12515c0.h, labelled there
// ArrayAlloc_ce0cd0, ArrayRealloc_ce0d50, BSTArrayHeap: from unmapped/wrappers/BSTArrayResizeConstruct.h, labelled there
// Adapted bodies: BSTArray_1251cc0::SetSize and BSTArray_1251cc0::Grow, from BSTArrayResizeConstruct::Op773050 in reconstruction/unmapped/wrappers/BSTArrayResizeConstruct.cpp
#pragma once

#include <cstdint>

#include "../gamebryo/nimain/NiFrustumPlanes_fe8200.h"
#include "../generated/crashlogger_pdb/types/NiPoint3.h"
#include "../unmapped/support/MovementErrorFrame_12515c0.h"
#include "../unmapped/wrappers/BSTArrayResizeConstruct.h"

static_assert(sizeof(MovementErrorFrame) == 0x34, "MovementErrorFrame size");
static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes size");

// One element of the third array, not identified. guess: two points.
struct Element603b60
{
    NiPoint3 unk00;  // 00
    NiPoint3 unk0C;  // 0C
};
static_assert(sizeof(Element603b60) == 0x18, "Element603b60 size");

// An engine array on the general heap. The merged BSTArray in bscore/BSTArray.h declares neither SetSize nor the calls that make room.
template <class Element>
class BSTArray_1251cc0 : public BSTArrayHeap
{
public:
    // Gives the array a_size elements, constructing the ones it gains; false when there is no room for them.
    inline bool SetSize(std::uint32_t a_size)
    {
        bool ok = true;
        if (a_size != 0) {
            if (a_size == size) {
                // NOTE: original sets the result again for an unchanged length, although nothing has changed it yet; BSTArray::SetSize of
                // the merged bsshader/ShadowSceneNode_R5CB.h does the same.
                ok = true;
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
    inline bool Grow(std::uint32_t a_capacity)
    {
        return capacity == 0 ? ArrayAlloc_ce0cd0(this, a_capacity, sizeof(Element)) : ArrayRealloc_ce0d50(this, a_capacity, size, 0, 0, sizeof(Element));
    }

    // Default-constructs a_count elements from a_first on.
    void ConstructDefaultItems(std::uint32_t a_first, std::uint32_t a_count);  // callee at 0x1251a00, 0x603950 or 0xff9930, declared only
};
static_assert(sizeof(BSTArray_1251cc0<Element603b60>) == 0x18, "BSTArray_1251cc0 size");
