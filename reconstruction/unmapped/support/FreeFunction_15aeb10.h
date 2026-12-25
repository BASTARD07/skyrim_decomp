// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function15aeb10, Frame15aeb10, FrameInfo15aeb10, Decompress15aeb10, kFrameHeaderIncomplete, info, version, stage, blockSizeId, blockMode, checksum, frameType, contentSize, unk18, output, outputSize, input, inputSize: GUESS(low); the function has the shape of the frame query in the LZ4 library
#pragma once

#include <cstddef>
#include <cstdint>

struct FrameInfo15aeb10
{
    std::uint32_t blockSizeId;  // 00
    std::uint32_t blockMode;    // 04
    std::uint32_t checksum;     // 08
    std::uint32_t frameType;    // 0C
    std::uint64_t contentSize;  // 10
    std::uint32_t unk18[2];     // 18
};
static_assert(sizeof(FrameInfo15aeb10) == 0x20, "FrameInfo15aeb10 size");

// The state of a decompression.
struct Frame15aeb10
{
    FrameInfo15aeb10 info;     // 00
    std::uint32_t    version;  // 20
    std::uint32_t    stage;    // 24; above 1 the header has been read
};
static_assert(offsetof(Frame15aeb10, stage) == 0x24, "Frame15aeb10::stage offset");

// Error codes are negative numbers in the result.
constexpr std::size_t kFrameHeaderIncomplete = static_cast<std::size_t>(-12);

std::size_t Decompress15aeb10(Frame15aeb10* a_frame, void* a_output, std::size_t* a_outputSize, const void* a_input, std::size_t* a_inputSize, const void* a_options);  // callee at 0x15ae000

std::size_t Function15aeb10(Frame15aeb10* a_frame, FrameInfo15aeb10* a_info, const void* a_input, std::size_t* a_inputSize);  // compared: 0x15aeb10
