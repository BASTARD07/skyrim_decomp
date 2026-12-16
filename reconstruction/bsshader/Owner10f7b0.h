// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership. Stamped as a twin of matched 0x150b830 (bsshader/ImageSpaceEffect_150b830): source copied, names replaced by placeholders.
// Adapted bodies: none
// Array150b830, a_index: GUESS(low); provisional names and shapes
// Function10f7b0, Owner10f7b0: GUESS(low) STANDIN
// count: GUESS(low) STANDIN
#pragma once
#include "ImageSpaceEffect_150b830.h"

class Owner10f7b0
{
public:
    void Function10f7b0(std::uint32_t a_index);

    void*         unk00;   // 00
    unsigned char unk08[8];
    std::uint32_t count;   // 10
    std::uint32_t unk0C;   // 14
    Array150b830  array;   // 18
};

