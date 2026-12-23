// Source exposure: mixed (the pinned image listing; the stb_image library, nothings/stb).
// Code origin: adapted from stbi__resample_row_hv_2 of nothings/stb stb_image.h at 21866938dc8288aec83f31bb02e655a0d3847cd7.
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// 0x59c7b0 stbi__resample_row_hv_2
// CI hash: 0x59c7b0 ?stbi__resample_row_hv_2@@YAPEAEPEAEPEBE1HH@Z
// Adapted bodies: stbi__resample_row_hv_2, stbi__div4 and stbi__div16 (macros there), from nothings/stb stb_image.h.
#include "FreeFunction_59c7b0.h"

// Divides by four and narrows to a byte.
inline std::uint8_t stbi__div4(std::int32_t x)
{
    return static_cast<std::uint8_t>(x >> 2);
}

// Divides by sixteen and narrows to a byte.
inline std::uint8_t stbi__div16(std::int32_t x)
{
    return static_cast<std::uint8_t>(x >> 4);
}

// Weights the near row three to one against the far row, then does the same between neighbouring sums while writing twice the width.
// hs, the horizontal expansion, is not used.
std::uint8_t* stbi__resample_row_hv_2(std::uint8_t* out, const std::uint8_t* in_near, const std::uint8_t* in_far, std::int32_t w, std::int32_t)
{
    if (w == 1) {
        out[0] = out[1] = stbi__div4(3 * in_near[0] + in_far[0] + 2);
        return out;
    }

    std::int32_t t1 = 3 * in_near[0] + in_far[0];
    out[0] = stbi__div4(t1 + 2);
    for (std::int32_t i = 1; i < w; ++i) {
        const std::int32_t t0 = t1;
        t1 = 3 * in_near[i] + in_far[i];
        out[i * 2 - 1] = stbi__div16(3 * t0 + t1 + 8);
        out[i * 2] = stbi__div16(3 * t1 + t0 + 8);
    }
    out[w * 2 - 1] = stbi__div4(t1 + 2);
    return out;
}
