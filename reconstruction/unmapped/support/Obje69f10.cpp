// Source exposure: mixed (pinned image listing and project headers including a sibling reference through StreamReaderd79300.h).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xe69f10 Obje69f10::Functione69f10
// Adapted bodies: none
// CI hash: 0xe69f10 ?Functione69f10@Obje69f10@@SA_NPEBEIW4Format@1@IPEAEI1IPEBUPalette@1@@Z
#include "Obje69f10.h"

// Convert one row to color or alpha. Each limit applies to the start of the next pixel.
// The caller supplies complete pixels and a palette for indexed input.
bool Obje69f10::Functione69f10(const Byte* a_src, unsigned a_srcBits, Format a_srcFormat, unsigned a_srcSize,
    Byte* a_dst, unsigned a_dstBits, Format a_dstFormat, unsigned a_dstSize, const Palette* a_palette)
{
    const unsigned srcStep = a_srcBits / 8;
    const unsigned dstStep = a_dstBits / 8;
    if (a_srcFormat == RGBA) {
        if (a_dstFormat == Alpha) {
            for (unsigned i = 0, j = 0; i < a_srcSize && j < a_dstSize; i += srcStep, j += dstStep) {
                a_dst[j] = a_src[i + 3];
            }
            return true;
        } else if (a_dstFormat == RGB) {
            for (unsigned i = 0, j = 0; i < a_srcSize && j < a_dstSize; i += srcStep, j += dstStep) {
                a_dst[j] = a_src[i];
                a_dst[j + 1] = a_src[i + 1];
                a_dst[j + 2] = a_src[i + 2];
            }
            return true;
        }
    } else if (a_srcFormat == RGB) {
        if (a_dstFormat == Alpha) {
            for (unsigned i = 0, j = 0; i < a_srcSize && j < a_dstSize; i += srcStep, j += dstStep) {
                a_dst[j] = Byte((a_src[i] + a_src[i + 1] + a_src[i + 2]) / 3u);
            }
            return true;
        } else if (a_dstFormat == RGBA) {
            for (unsigned i = 0, j = 0; i < a_srcSize && j < a_dstSize; i += srcStep, j += dstStep) {
                a_dst[j] = a_src[i];
                a_dst[j + 1] = a_src[i + 1];
                a_dst[j + 2] = a_src[i + 2];
                a_dst[j + 3] = 255;
            }
            return true;
        }
    } else if (a_srcFormat == Indexed) {
        if (a_dstFormat == Alpha) {
            for (unsigned i = 0, j = 0; i < a_srcSize && j < a_dstSize; i += srcStep, j += dstStep) {
                const Color& color = a_palette->colors[a_src[i]];
                a_dst[j] = a_palette->hasAlpha ? color.alpha : Byte((color.red + color.green + color.blue) / 3u);
            }
            return true;
        } else if (a_dstFormat == RGB || a_dstFormat == RGBA) {
            for (unsigned i = 0, j = 0; i < a_srcSize && j < a_dstSize; i += srcStep, j += dstStep) {
                const Color& color = a_palette->colors[a_src[i]];
                a_dst[j] = color.blue;
                a_dst[j + 1] = color.green;
                a_dst[j + 2] = color.red;
                if (a_dstFormat == RGBA) {
                    a_dst[j + 3] = color.alpha;
                }
            }
            return true;
        }
    } else if (a_srcFormat == Alpha) {
        if (a_dstFormat == RGB) {
            for (unsigned i = 0, j = 0; i < a_srcSize && j < a_dstSize; i += srcStep, j += dstStep) {
                a_dst[j] = a_src[i];
                a_dst[j + 1] = a_src[i];
                a_dst[j + 2] = a_src[i];
            }
            return true;
        } else if (a_dstFormat == RGBA) {
            for (unsigned i = 0, j = 0; i < a_srcSize && j < a_dstSize; i += srcStep, j += dstStep) {
                a_dst[j] = 255;
                a_dst[j + 1] = 255;
                a_dst[j + 2] = 255;
                a_dst[j + 3] = a_src[i];
            }
            return true;
        }
    }
    return false;
}
