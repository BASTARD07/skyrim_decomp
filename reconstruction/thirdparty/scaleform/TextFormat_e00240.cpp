// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142260000_f_o2.cpp:806
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142270000_1_o2.cpp:143
// 0xe00240 Scaleform::Render::Text::TextFormat::SetBold
// CI hash: 0xe00240 ?SetBold@TextFormat@Text@Render@Scaleform@@QEAAX_N@Z
// 0xe003e0 Scaleform::Render::Text::TextFormat::SetFontList
// CI hash: 0xe003e0 ?SetFontList@TextFormat@Text@Render@Scaleform@@QEAAXPEBD_K@Z
// Adapted bodies: both, and the inline members they use, follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Adapted bodies: SetBold is treated as adapted; the sibling sources cited in this header have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142270000_0_f4.cpp:203
#include "TextFormat_e00240.h"

#include <cstring>

// Switches bold letters on or off; another weight needs another font.
void Scaleform::Render::Text::TextFormat::SetBold(bool a_bold)
{
    if (IsFontHandleSet() && IsBold() != a_bold)
    {
        ClearFontHandle();
    }
    if (a_bold)
    {
        FormatFlags |= Format_Bold;
    }
    else
    {
        FormatFlags &= ~Format_Bold;
    }
    PresentMask |= PresentMask_Bold;
}

// Sets the names of the wanted fonts, separated by commas; a length of -1 means the text ends with a zero.
void Scaleform::Render::Text::TextFormat::SetFontList(const char* a_fontList, std::size_t a_length)
{
    if (a_length == static_cast<std::size_t>(-1))
    {
        a_length = std::strlen(a_fontList);
    }
    if (IsFontHandleSet() &&
        (FontList.GetLength() != a_length || StringDH::CompareNoCase(FontList.ToCStr(), a_fontList, a_length) != 0))
    {
        ClearFontHandle();
    }
    FontList.Clear();
    FontList.AppendString(a_fontList, a_length);
    PresentMask |= PresentMask_FontList;
    if (!std::strchr(FontList.ToCStr(), ','))
    {
        PresentMask |= PresentMask_SingleFont;
    }
    else
    {
        PresentMask &= ~PresentMask_SingleFont;
    }
}
