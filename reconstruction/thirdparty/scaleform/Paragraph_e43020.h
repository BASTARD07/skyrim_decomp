// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142270000_d_o2.cpp:535
// Paragraph, InsertString, SetTermNullFormat, TextBuffer, CreatePosition, Allocator, Text, FormatInfo, StartIndex, UniqueId, ModCounter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pText, Size, Allocated, pFormat: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TextFormatRangese42610_e42610.h"

namespace Scaleform
{
namespace Render
{
namespace Text
{
class Allocator;

// One paragraph of a text and the formats of its characters.
class Paragraph
{
public:
    // The characters of the paragraph.
    class TextBuffer
    {
    public:
        wchar_t* CreatePosition(Allocator* a_allocator, std::size_t a_pos, std::size_t a_length);  // callee at 0xe3df90

        wchar_t*    pText;      // 00
        std::size_t Size;       // 08
        std::size_t Allocated;  // 10
    };

    // Inserts characters, with a format when one is given.
    void InsertString(Allocator* a_allocator, const wchar_t* a_string, std::size_t a_pos, std::size_t a_length, TextFormate42610* a_format);

    void SetTermNullFormat();  // callee at 0xe45d40

    TextBuffer             Text;        // 00
    void*                  pFormat;     // 18
    TextFormatRangese42610 FormatInfo;  // 20
    std::size_t            StartIndex;  // 38
    std::uint32_t          UniqueId;    // 40
    std::uint16_t          ModCounter;  // 44
};
static_assert(offsetof(Paragraph, FormatInfo) == 0x20, "Paragraph::FormatInfo offset");
static_assert(offsetof(Paragraph, ModCounter) == 0x44, "Paragraph::ModCounter offset");
}  // namespace Text
}  // namespace Render
}  // namespace Scaleform
