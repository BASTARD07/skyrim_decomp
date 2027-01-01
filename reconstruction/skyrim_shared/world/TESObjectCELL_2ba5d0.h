// Source exposure: mixed (symbol names of sibling builds; a sibling source; the pinned image listing; the sources of the included headers).
// Code origin: original; the step that the two lists share, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// UpdateTransform, kTransformUpdateFlags: GUESS(low)
#pragma once

#include "TESObjectCELL_2b9750.h"
#include "TESObjectCELL_2d94b0.h"

// The flags of an update that only moves objects to where their controllers put them.
constexpr std::uint32_t kTransformUpdateFlags = 1u << 13;

// Updates where the 3D of one listed reference stands, unless a_updated holds it and has moved it already.
// Tells whether the 3D changed its parent on the way, which takes the reference out of the list.
inline bool UpdateTransform(const BSTArray<ObjectRefHandle>& a_refs, std::uint32_t a_index, NiUpdateData& a_data, const NiAVObject* a_updated)
{
    bool                        moved = false;
    const ObjectRefHandle       handle = a_refs.QItems()[a_index];
    const ObjectRefHandlePtr    ref(handle);
    const NiPointer<NiAVObject> object(ref ? ref->Get3D2() : nullptr);
    if (object) {
        const NiNode* const parent = object->parent;
        if (parent != a_updated) {
            object->UpdateTransformAndBounds(a_data);
            moved = object->parent != parent;
        }
    }
    return moved;
}
