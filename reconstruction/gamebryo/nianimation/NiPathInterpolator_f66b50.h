// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiPathInterpolator, NiPathInterpolator::Functionf66b50: GUESS(low)
// SampleArray, SampleOut, SampleFn, s_sampleTable, unk28, type, stride, data: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

// The sampled value: a twelve-byte slot the engine zeroes before the callback fills it, then
// read back as three floats.
struct SampleOut
{
    float value[3];
};
static_assert(sizeof(SampleOut) == 0x0c, "sampled value is three floats");

struct SampleArray
{
    unsigned char unk00[0x18];
    unsigned char* data;
    std::int32_t type;
    std::uint8_t stride;
};

// The path sample callback the table slots point at: the interpolation time, the two key addresses
// already advanced by the caller's stride, and the output slot the sample lands in.
typedef void (*SampleFn)(float a_t, const void* a_first, const void* a_second, SampleOut* a_out);

class NiPathInterpolator
{
public:
    float Functionf66b50(std::uint32_t a_first, std::uint32_t a_second, float a_t);

    unsigned char unk000[0x28];
    SampleArray* unk28;

    static SampleFn s_sampleTable[];
};
