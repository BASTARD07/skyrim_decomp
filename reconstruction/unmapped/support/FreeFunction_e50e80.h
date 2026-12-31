// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RectF_e50e80, GlyphEntry_e50e80, RefObjA_e50e80, RefObjB_e50e80, HighlightIter_e50e80, GlyphIterator_e50e80, Line_e50e80, LineBuffer_e50e80, DocView_e50e80, Functione50e80: GUESS(low) STANDIN
// GetLength, IsFlag8, IsFlag2, IsNegAdvance, GetAdvance, Release, IsFinished, Advance, ReadFormat, GetAlignment, IsCompact, GetTextPos, GetHeight, Begin, ForceReformat, FindLineByTextPos, left, top, right, bottom, index, advance, lenAndSize, flags, opaque, glyph, end, formatData, highlight, unk68, refA, refB, unk90, pendingDelta, unkBits00, alignment, unkBit30, compact, unk04, textPos, offsetX, offsetY, unk14, compactHeight, fullHeight, unk00, lines, lineBuffer, a_delta, a_pos, a_self, a_charIndex, a_outRect, a_outLineIdx, a_outGlyphIdx, a_ignoreFlag2, a_outAlign: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct RectF_e50e80
{
    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};
static_assert(sizeof(RectF_e50e80) == 0x10, "RectF_e50e80 size");

struct GlyphEntry_e50e80
{
    std::uint32_t GetLength() const { return static_cast<std::uint32_t>(lenAndSize >> 12); }
    bool          IsFlag8() const { return ((flags >> 8) & 1u) != 0u; }
    bool          IsFlag2() const { return ((flags >> 2) & 1u) != 0u; }
    bool          IsNegAdvance() const { return ((flags >> 6) & 1u) != 0u; }

    std::int32_t GetAdvance() const
    {
        const std::int32_t val = static_cast<std::int32_t>(advance);
        return !IsNegAdvance() ? val : -val;
    }

    std::uint16_t index;       // 00
    std::uint16_t advance;     // 02
    std::uint16_t lenAndSize;  // 04
    std::uint16_t flags;       // 06
};
static_assert(sizeof(GlyphEntry_e50e80) == 0x08, "GlyphEntry_e50e80 size");

struct RefObjA_e50e80
{
    void Release();  // callee at 0xd4fb80, declared only
};

struct RefObjB_e50e80
{
    void Release();  // callee at 0xcf3270, declared only
};

struct HighlightIter_e50e80
{
    bool IsFinished() const;             // callee at 0xe77690, declared only
    void Advance(std::uint32_t a_delta); // callee at 0xe76010, declared only

    std::uint8_t opaque[0x50];  // 00
};
static_assert(sizeof(HighlightIter_e50e80) == 0x50, "HighlightIter_e50e80 size");

struct GlyphIterator_e50e80
{
    ~GlyphIterator_e50e80()
    {
        if (refB != nullptr) {
            refB->Release();
        }
        if (refA != nullptr) {
            refA->Release();
        }
    }

    bool IsFinished() const { return glyph == nullptr || glyph >= end; }

    void ReadFormat();  // callee at 0xe33f40, declared only

    void Advance()
    {
        if (pendingDelta == 0u) {
            pendingDelta = glyph->GetLength();
        }
        ++glyph;
        if (glyph->GetLength() > 0u && pendingDelta != 0u && !highlight.IsFinished()) {
            highlight.Advance(pendingDelta);
            pendingDelta = 0u;
        }
        ReadFormat();
    }

    GlyphEntry_e50e80* glyph;         // 00
    GlyphEntry_e50e80* end;           // 08
    void*              formatData;    // 10
    HighlightIter_e50e80 highlight;   // 18
    std::uint64_t      unk68[3];      // 68
    RefObjA_e50e80*    refA;          // 80
    RefObjB_e50e80*    refB;          // 88
    std::uint32_t      unk90;         // 90
    std::uint32_t      pendingDelta;  // 94
};
static_assert(offsetof(GlyphIterator_e50e80, highlight) == 0x18, "GlyphIterator_e50e80::highlight offset");
static_assert(offsetof(GlyphIterator_e50e80, refA) == 0x80, "GlyphIterator_e50e80::refA offset");
static_assert(offsetof(GlyphIterator_e50e80, refB) == 0x88, "GlyphIterator_e50e80::refB offset");
static_assert(offsetof(GlyphIterator_e50e80, pendingDelta) == 0x94, "GlyphIterator_e50e80::pendingDelta offset");
static_assert(sizeof(GlyphIterator_e50e80) == 0x98, "GlyphIterator_e50e80 size");

struct Line_e50e80
{
    std::uint32_t GetAlignment() const { return alignment; }
    bool          IsCompact() const { return compact != 0u; }

    std::uint32_t GetTextPos() const
    {
        if (IsCompact()) {
            const std::uint32_t pos = textPos & 0xFFFFFFu;
            return pos == 0xFFFFFFu ? ~0u : pos;
        }
        return textPos;
    }

    std::int32_t GetHeight() const
    {
        return IsCompact() ? static_cast<std::int32_t>(compactHeight) : fullHeight;
    }

    GlyphIterator_e50e80 Begin();  // callee at 0xe087c0, declared only

    std::uint32_t unkBits00 : 28;  // 00:00
    std::uint32_t alignment : 2;   // 00:28
    std::uint32_t unkBit30 : 1;    // 00:30
    std::uint32_t compact : 1;     // 00:31
    std::uint32_t unk04;           // 04
    std::uint32_t textPos;        // 08
    std::int32_t  offsetX;        // 0C
    std::int32_t  offsetY;        // 10
    std::uint16_t unk14;          // 14
    std::uint16_t compactHeight;  // 16
    std::int32_t  fullHeight;     // 18
};
static_assert(offsetof(Line_e50e80, compactHeight) == 0x16, "Line_e50e80::compactHeight offset");
static_assert(offsetof(Line_e50e80, fullHeight) == 0x18, "Line_e50e80::fullHeight offset");

struct LineBuffer_e50e80
{
    void          ForceReformat();                     // callee at 0xe4a390, declared only
    std::uint32_t FindLineByTextPos(std::size_t a_pos);  // callee at 0xe4d6a0, declared only

    std::uint64_t unk00[9];  // 00
    Line_e50e80** lines;     // 48
};
static_assert(offsetof(LineBuffer_e50e80, lines) == 0x48, "LineBuffer_e50e80::lines offset");

struct DocView_e50e80
{
    std::uint64_t      unk00[2];    // 00
    LineBuffer_e50e80* lineBuffer;  // 10
};
static_assert(offsetof(DocView_e50e80, lineBuffer) == 0x10, "DocView_e50e80::lineBuffer offset");

bool Functione50e80(
    DocView_e50e80* a_self,
    std::size_t     a_charIndex,
    RectF_e50e80*   a_outRect,
    std::uint32_t*  a_outLineIdx,
    std::uint32_t*  a_outGlyphIdx,
    bool            a_ignoreFlag2,
    std::uint32_t*  a_outAlign);  // compared: 0xe50e80
