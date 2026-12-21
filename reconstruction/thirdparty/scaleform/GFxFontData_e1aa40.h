// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// GFxFontData: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxFontData::GetGlyphShape: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxShapeBase, GFxShapeBase::AddRef, glyphShapes, glyphCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxShapeBase
{
public:
    void AddRef();  // external
};

class GFxFontData
{
public:
    GFxShapeBase* GetGlyphShape(std::uint32_t a_glyphIndex);  // compared: 0xe1aa40

    std::uint8_t pad00[0x30];     // 00
    GFxShapeBase** glyphShapes;   // 30
    std::uint64_t glyphCount;     // 38
};
static_assert(offsetof(GFxFontData, glyphShapes) == 0x30, "GFxFontData::glyphShapes offset");
static_assert(offsetof(GFxFontData, glyphCount) == 0x38, "GFxFontData::glyphCount offset");
