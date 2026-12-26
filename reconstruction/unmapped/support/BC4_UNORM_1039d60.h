// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT; the pinned image listing).
// Code origin: adapted from DirectXTex/BC.h; debug checks left out.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// DirectX, BC4_UNORM, DecodeFromIndex, index, red_0, red_1, indices: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

namespace DirectX {
// A single BC4 unsigned normalized block.
struct BC4_UNORM {
    float DecodeFromIndex(std::size_t index) const;  // compared: 0x1039d60

    std::uint8_t red_0;       // 00
    std::uint8_t red_1;       // 01
    std::uint8_t indices[6];  // 02
};
}  // namespace DirectX
