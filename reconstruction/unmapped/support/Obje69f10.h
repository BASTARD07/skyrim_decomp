// Source exposure: mixed (pinned image listing and project headers including a sibling reference through StreamReaderd79300.h).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Obje69f10, Functione69f10, Format, Byte, Color, Palette, RGBA, RGB, Alpha, Indexed, unk00, unk04, unk09, hasAlpha, colors: GUESS(low) STANDIN; pixel sizes, channel offsets and palette lookups.
// a_src, a_dst, a_srcBits, a_dstBits, a_srcFormat, a_dstFormat, a_srcSize, a_dstSize, a_palette, srcStep, dstStep, i, j, color: GUESS(low)
// Colord79300, blue, green, red, alpha: from thirdparty/scaleform/StreamReaderd79300.h, labelled there
#pragma once
#include <cstdint>
#include "thirdparty/scaleform/StreamReaderd79300.h"

struct Obje69f10
{
    using Byte = std::uint8_t;
    enum Format : unsigned { RGBA = 1, RGB = 2, Alpha = 9, Indexed = 100 };

    using Color = Colord79300;

    // One byte selects a color. Only the alpha flag and the color table are read here.
    struct Palette
    {
        int unk00;
        unsigned unk04;
        bool hasAlpha;
        Byte unk09[3];
        Color colors[256];
    };

    static bool Functione69f10(const Byte* a_src, unsigned a_srcBits, Format a_srcFormat, unsigned a_srcSize,
        Byte* a_dst, unsigned a_dstBits, Format a_dstFormat, unsigned a_dstSize, const Palette* a_palette);
};
