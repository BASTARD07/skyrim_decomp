// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione4c870, Rect_e4c870, StyledText_e4c870, GlyphEntry_e4c870, Highlighter_e4c870, RefObj1_e4c870, RefObj2_e4c870, GlyphIterator_e4c870, Line_e4c870, LineArray_e4c870, LineIterator_e4c870, LineBuffer_e4c870, DocView_e4c870, and all members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Rect_e4c870
{
    inline void Clear()
    {
        x1 = 0.0f;
        y1 = 0.0f;
        x2 = 0.0f;
        y2 = 0.0f;
    }

    inline void Offset(float a_dx, float a_dy)
    {
        x1 += a_dx;
        x2 += a_dx;
        y1 += a_dy;
        y2 += a_dy;
    }

    float x1;  // 00
    float y1;  // 04
    float x2;  // 08
    float y2;  // 0C
};
static_assert(sizeof(Rect_e4c870) == 0x10, "Rect_e4c870 size");

struct StyledText_e4c870
{
    std::size_t GetLength() const;  // 0xe40800
};

struct GlyphEntry_e4c870
{
    inline bool IsNegAdvance() const
    {
        return ((flags06 >> 6) & 1) != 0;
    }

    inline std::int32_t GetAdvance() const
    {
        return !IsNegAdvance() ? static_cast<std::int32_t>(advance02)
                               : -static_cast<std::int32_t>(advance02);
    }

    inline bool IsNewLine() const
    {
        return ((flags06 >> 8) & 1) != 0;
    }

    std::uint16_t index00;    // 00
    std::uint16_t advance02;  // 02
    std::uint16_t len04;      // 04
    std::uint16_t flags06;    // 06
};
static_assert(sizeof(GlyphEntry_e4c870) == 0x08, "GlyphEntry_e4c870 size");

struct Highlighter_e4c870
{
    bool IsFinished() const;           // 0xe77690
    void Advance(std::uint32_t a_n);   // 0xe76010

    std::uint8_t unk00[0x68];  // 00
};
static_assert(sizeof(Highlighter_e4c870) == 0x68, "Highlighter_e4c870 size");

struct RefObj1_e4c870
{
    void Release();  // 0xd4fb80
};

struct RefObj2_e4c870
{
    void Release();  // 0xcf3270
};

struct GlyphIterator_e4c870
{
    inline ~GlyphIterator_e4c870()
    {
        if (ref88 != nullptr) {
            ref88->Release();
        }
        if (ref80 != nullptr) {
            ref80->Release();
        }
    }

    inline bool IsFinished() const
    {
        return cur00 == nullptr || cur00 >= end08;
    }

    void UpdateData();  // 0xe33f40

    inline void Next()
    {
        if (delta94 == 0) {
            delta94 = cur00->len04 >> 12;
        }
        ++cur00;
        if ((cur00->len04 & 0xF000u) > 0 && delta94 != 0) {
            if (!highlighter18.IsFinished()) {
                highlighter18.Advance(delta94);
                delta94 = 0;
            }
        }
        UpdateData();
    }

    GlyphEntry_e4c870* cur00;          // 00
    GlyphEntry_e4c870* end08;          // 08
    std::uint64_t      unk10;          // 10
    Highlighter_e4c870 highlighter18;  // 18
    RefObj1_e4c870*    ref80;          // 80
    RefObj2_e4c870*    ref88;          // 88
    std::uint32_t      unk90;          // 90
    std::uint32_t      delta94;        // 94
};
static_assert(offsetof(GlyphIterator_e4c870, highlighter18) == 0x18, "GlyphIterator_e4c870::highlighter18 offset");
static_assert(offsetof(GlyphIterator_e4c870, ref80) == 0x80, "GlyphIterator_e4c870::ref80 offset");
static_assert(offsetof(GlyphIterator_e4c870, ref88) == 0x88, "GlyphIterator_e4c870::ref88 offset");
static_assert(offsetof(GlyphIterator_e4c870, delta94) == 0x94, "GlyphIterator_e4c870::delta94 offset");
static_assert(sizeof(GlyphIterator_e4c870) == 0x98, "GlyphIterator_e4c870 size");

struct Line_e4c870
{
    inline bool IsData8() const
    {
        return isData8 != 0;
    }

    inline std::uint32_t GetTextPos() const
    {
        std::uint32_t pos = textPos08;
        if (IsData8()) {
            pos &= 0x00FFFFFFu;
            if (pos == 0x00FFFFFFu) {
                pos = 0xFFFFFFFFu;
            }
        }
        return pos;
    }

    inline std::int32_t GetHeight() const
    {
        if (IsData8()) {
            return height16;
        }
        return height18;
    }

    GlyphIterator_e4c870 Begin() const;  // 0xe087c0

    std::uint32_t lowFlags00 : 31;  // 00:0
    std::uint32_t isData8    : 1;   // 00:31
    std::uint32_t unk04;            // 04
    std::uint32_t textPos08;        // 08
    std::uint32_t unk0C;            // 0C
    std::int32_t  offsetY10;        // 10
    std::uint16_t unk14;            // 14
    std::uint16_t height16;         // 16
    std::int32_t  height18;         // 18
};
static_assert(offsetof(Line_e4c870, textPos08) == 0x08, "Line_e4c870::textPos08 offset");
static_assert(offsetof(Line_e4c870, offsetY10) == 0x10, "Line_e4c870::offsetY10 offset");
static_assert(offsetof(Line_e4c870, height16) == 0x16, "Line_e4c870::height16 offset");
static_assert(offsetof(Line_e4c870, height18) == 0x18, "Line_e4c870::height18 offset");

struct LineArray_e4c870
{
    Line_e4c870** data00;  // 00
    std::size_t   size08;  // 08
};

struct LineIterator_e4c870
{
    inline bool IsFinished() const
    {
        return lines00 == nullptr || index10 >= lines00->size08 || static_cast<std::int32_t>(index10) < 0;
    }

    LineArray_e4c870* lines00;  // 00
    std::uint64_t     unk08;    // 08
    std::uint32_t     index10;  // 10
    std::uint32_t     unk14;    // 14
};
static_assert(offsetof(LineIterator_e4c870, index10) == 0x10, "LineIterator_e4c870::index10 offset");
static_assert(sizeof(LineIterator_e4c870) == 0x18, "LineIterator_e4c870 size");

struct LineBuffer_e4c870
{
    LineIterator_e4c870 FindLineByTextPos(std::size_t a_index) const;  // 0xe32e40
};

struct DocView_e4c870
{
    void Format();  // 0xe4b740

    std::uint8_t       unk000[0x10];   // 000
    StyledText_e4c870* styledText10;   // 010
    std::uint8_t       unk018[0x30];   // 018
    LineBuffer_e4c870  lineBuffer48;   // 048
    std::uint8_t       unk049[0x17F];  // 049
    std::uint8_t       flags1C8;       // 1C8
};
static_assert(offsetof(DocView_e4c870, styledText10) == 0x10, "DocView_e4c870::styledText10 offset");
static_assert(offsetof(DocView_e4c870, lineBuffer48) == 0x48, "DocView_e4c870::lineBuffer48 offset");
static_assert(offsetof(DocView_e4c870, flags1C8) == 0x1C8, "DocView_e4c870::flags1C8 offset");

bool Functione4c870(DocView_e4c870* a_self, Rect_e4c870* a_rect, std::size_t a_index);  // compared: 0xe4c870
