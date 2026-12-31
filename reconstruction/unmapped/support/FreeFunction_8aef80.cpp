// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8aef80 CollectLargeReferences_8aef80
// Adapted bodies: none
#include "FreeFunction_8aef80.h"

// Adds the references that still exist and whose bounding radius is above the limit.
void CollectLargeReferences_8aef80(ReferenceList_8aef80& source, Output_8aef80& output)
{
    for (std::uint32_t index = 0; index < source.handles.iSize; ++index) {
        const ObjectRefHandle handle = source.handles[index];
        const ReferencePointer reference(handle);
        auto current = reference.get();
        if (current) {
            const float limit = radiusLimit_8aef80;
            if (GetBoundRadius_685900(current) > limit) {
                Append_8aef80(output, Reference_8aef80(reference));
            }
        }
    }
}
