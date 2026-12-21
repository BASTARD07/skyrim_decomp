// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf66b50 NiPathInterpolator::Functionf66b50
// Adapted bodies: none
#include "NiPathInterpolator_f66b50.h"

#include <cmath>

// Samples the path channel pair and returns the magnitude of the sampled three-vector.
float NiPathInterpolator::Functionf66b50(std::uint32_t a_first, std::uint32_t a_second, float a_t)
{
    std::int32_t type;
    std::uint8_t stride;
    unsigned char* data = nullptr;
    if (unk28) {
        type = unk28->type;
        stride = unk28->stride;
        data = unk28->data;
    } else {
        type = 0;
        stride = 0;
    }

    SampleOut out = { 0, 0, 0 };
    s_sampleTable[type](a_t, data + stride * a_first, data + stride * a_second, &out);

    return sqrtf(out.value[1] * out.value[1] + out.value[0] * out.value[0]
                 + out.value[2] * out.value[2]);
}
