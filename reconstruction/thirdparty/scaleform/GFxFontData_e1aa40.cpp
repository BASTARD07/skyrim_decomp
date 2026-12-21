// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe1aa40 GFxFontData::GetGlyphShape
// Adapted bodies: none
#include "GFxFontData_e1aa40.h"

GFxShapeBase* GFxFontData::GetGlyphShape(std::uint32_t a_glyphIndex)
{
    if (a_glyphIndex < glyphCount) {
        GFxShapeBase* shape = glyphShapes[a_glyphIndex];
        if (shape) {
            shape->AddRef();
        }
        return shape;
    }
    return nullptr;
}
