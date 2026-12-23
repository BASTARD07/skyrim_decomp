// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142270000_d_o2.cpp:535
// 0xe43020 Scaleform::Render::Text::Paragraph::InsertString
// CI hash: 0xe43020 ?InsertString@Paragraph@Text@Render@Scaleform@@QEAAXPEAVAllocator@234@PEB_W_K2PEAVTextFormate42610@@@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "Paragraph_e43020.h"

namespace Scaleform
{
namespace Render
{
namespace Text
{
// A length of -1 means that the string ends at its terminator.
void Paragraph::InsertString(Allocator* a_allocator, const wchar_t* a_string, std::size_t a_pos, std::size_t a_length, TextFormate42610* a_format)
{
    if (a_length == 0)
    {
        return;
    }
    if (a_length == static_cast<std::size_t>(-1))
    {
        std::size_t length = 0;
        while (a_string[length])
        {
            ++length;
        }
        a_length = length;
    }
    if (a_length == 0)
    {
        return;
    }

    wchar_t* inserted = Text.CreatePosition(a_allocator, a_pos, a_length);
    FormatInfo.ExpandRange(static_cast<std::int64_t>(a_pos), a_length);
    ++ModCounter;
    if (inserted)
    {
        std::memcpy(inserted, a_string, a_length * sizeof(wchar_t));
        if (a_format)
        {
            TextFormatPtre42610 format(a_format);
            FormatInfo.SetRange(TextFormatRangee42610(a_pos, a_length, format));
        }
        SetTermNullFormat();
        ++ModCounter;
    }
}
}  // namespace Text
}  // namespace Render
}  // namespace Scaleform
