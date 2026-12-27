// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe2f6f0 TextLayout_e2f6f0::~TextLayout_e2f6f0
// TextLayout_e2f6f0, LayoutFlags_e2f6f0: declared and labelled in the unit header
#include "TextLayout_e2f6f0.h"

// The mesh goes back to its cache and the lines are removed, before the members release what they hold.
TextLayout_e2f6f0::~TextLayout_e2f6f0()
{
    if (meshCache) {
        meshCache->ReleaseLineMeshEntry(meshEntry);
    }
    flags.Set(LayoutFlags_e2f6f0::kReleased);
    RemoveLines(0, lines.size);
}
