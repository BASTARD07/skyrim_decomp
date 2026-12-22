// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1207430 BSPathBuilder::InitializeVirtualNodeRange
// Adapted bodies: none.
#include "BSPathBuilder_1207430.h"

// Build virtual nodes for the selected range and attach the final endpoint when present.
bool BSPathBuilder::InitializeVirtualNodeRange(unsigned first, unsigned last)
{
    for (unsigned i = first; i <= last; ++i) {
        BSPathBuilderPoint point(path->At(i).position);
        auto* current = path;
        if (!(current->At(i).position.flags & 2)) {
            point.SetPosition(point.GetSource()->position);
            current = path;
        }
        current->array.Append(point, BSPathBuilderOrigin);
    }

    if (path->At(last).HasEnd()) {
        auto& input = path->At(last);
        auto& array = path->array;
        auto* node = array.Last();
// NOTE: An endpoint requires a nonempty virtual node array.
        node->SetEnd(&input.end);
    }
    return true;
}
