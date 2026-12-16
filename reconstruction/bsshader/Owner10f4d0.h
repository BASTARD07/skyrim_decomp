// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0x150b830 (bsshader/ImageSpaceEffect_150b830): source copied, names replaced by placeholders.
// Adapted bodies: none
// Array150b830, a_index: GUESS(low); provisional names and shapes
// Function10f4d0, Owner10f4d0: GUESS(low) STANDIN
// count: GUESS(low) STANDIN
#pragma once
#include "ImageSpaceEffect_150b830.h"

class Owner10f4d0
{
public:
    void Function10f4d0(std::uint32_t a_index);

    void*         unk00;   // 00
    std::uint32_t count;   // 08
    std::uint32_t unk0C;   // 0C
    Array150b830  array;   // 10
};

