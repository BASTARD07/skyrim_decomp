// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function159ba30, Function15aee30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

std::int32_t Function15aee30(
    void* a_dst,
    const void* a_src,
    std::size_t a_dstSize,
    std::uint32_t a_count);
std::int64_t Function159ba30(
    void* a_unused,
    void* a_dst,
    std::size_t a_dstSize,
    const void* a_src,
    std::size_t a_count);  // compared: 0x159ba30
