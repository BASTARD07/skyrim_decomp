// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15aeb10 Function15aeb10
// Adapted bodies: none
#include "FreeFunction_15aeb10.h"

// Copies the header data of the frame, reading the header from the input first if that has not happened yet.
std::size_t Function15aeb10(Frame15aeb10* a_frame, FrameInfo15aeb10* a_info, const void* a_input, std::size_t* a_inputSize)
{
    std::size_t nothing = 0;
    if (a_frame->stage > 1) {
        std::size_t outputSize = 0;
        *a_inputSize = 0;
        *a_info = a_frame->info;
        // Without input and output this only tells how much input is wanted next.
        return Decompress15aeb10(a_frame, nullptr, &outputSize, nullptr, &nothing, nullptr);
    }
    const std::size_t result = Decompress15aeb10(a_frame, nullptr, &nothing, a_input, a_inputSize, nullptr);
    if (a_frame->stage <= 1) {
        return kFrameHeaderIncomplete;
    }
    *a_info = a_frame->info;
    return result;
}
