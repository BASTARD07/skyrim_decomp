// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; symbol names; community headers and the other public sibling decompilations through the included headers).
// Code origin: InsertAt is adapted from a merged header of this project; the array and its other members are in gamebryo/nimain/NiTArrayfa3e90.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xee3540 NiTArrayfa3e90<SceneChildee3840>::InsertAt
// Adapted bodies: InsertAt, after NiTArray::InsertAt in the merged gamebryo/nimain/NiNode_ee1330.h
// NiPointerfa34f0: from gamebryo/niparticle/NiMeshPSysData_fa34f0.h, labelled there
// end, moved, i: GUESS(low)
#include "NiTArrayfa3e90_ee3540.h"

#include "gamebryo/niparticle/NiMeshPSysData_fa34f0.h"

// Moves the elements from a_index on one place up, the last one first, and puts a_element into the free place.
// The array grows when the last element moves or when a_index lies behind the storage. A null element is not inserted.
template <class T>
std::uint32_t NiTArrayfa3e90<T>::InsertAt(std::uint32_t a_index, const NiPointer<T>& a_element)
{
    if (a_element == NiPointer<T>(nullptr)) {
        return 0xFFFFFFFF;
    }
    const std::uint32_t end = size;
    for (std::uint32_t i = end; i > a_index; --i) {
        // The copy keeps the element while SetAtGrow may move the storage. The copy of this pointer type writes the element once
        // more after it has counted it, as the image does here; the copy of NiPointer does not.
        const NiPointerfa34f0<T> moved = base[i - 1];
        if (i == end) {
            SetAtGrow(i, moved);
        } else {
            SetAt(i, moved);
        }
    }
    return SetAtGrow(a_index, a_element);
}

// The children of a scene node.
// NOTE: the size 0x217 includes one filler byte at the end; the CrashLogger size 0x216 leaves it out.
template std::uint32_t NiTArrayfa3e90<SceneChildee3840>::InsertAt(std::uint32_t a_index, const NiPointer<SceneChildee3840>& a_element);
