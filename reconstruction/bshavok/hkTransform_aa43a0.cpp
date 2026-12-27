// Source exposure: mixed (the sibling decompilation; the pinned image listing; through the included merged headers, the sources named there).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141500000_7_o2.cpp:665
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xaa43a0 hkTransform::setMul
// Adapted bodies: hkTransform::setMul, RotatePoints.
// setMul, offset, x, y, z, b, c0, c1, c2, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RotatePoints, a_vectorsIn, a_vectorsOut, in, a_lhs, a_rhs, a_rotation, a_count: GUESS(low); RotatePoints follows rotatePoints of the sibling

#include "hkTransform_aa43a0.h"

namespace
{
    // Rotates a run of vectors, the last one first. The vectors are stored one after another, also across the members of a transform.
    inline void RotatePoints(const TransformData::Basis& a_rotation, const __m128* a_vectorsIn, int a_count, __m128* a_vectorsOut)
    {
        const __m128 c0 = a_rotation.x;
        const __m128 c1 = a_rotation.y;
        const __m128 c2 = a_rotation.z;
        std::int64_t         i = a_count - 1;
        const __m128*        in = a_vectorsIn + i;
        const std::intptr_t  offset = reinterpret_cast<std::intptr_t>(a_vectorsOut) - reinterpret_cast<std::intptr_t>(a_vectorsIn);
        for (; i >= 0; --i, --in) {
            const __m128 b = *in;
            // each of the first three lanes is spread over a whole vector
            const __m128 x = _mm_shuffle_ps(b, b, _MM_SHUFFLE(0, 0, 0, 0));
            // the second lane of the source vector
            const __m128 y = _mm_shuffle_ps(b, b, _MM_SHUFFLE(1, 1, 1, 1));
            // the third lane of the source vector
            const __m128 z = _mm_shuffle_ps(b, b, _MM_SHUFFLE(2, 2, 2, 2));
            // the three columns weighted by those lanes and summed
            *reinterpret_cast<__m128*>(reinterpret_cast<std::intptr_t>(in) + offset) =
                // one column of the rotation times one lane, added up
                _mm_add_ps(_mm_add_ps(_mm_mul_ps(x, c0), _mm_mul_ps(y, c1)), _mm_mul_ps(z, c2));
        }
    }
}

// Applies the left transform to the four columns of the right one, then adds the left translation.
void hkTransform::setMul(const hkTransform& a_lhs, const hkTransform& a_rhs)
{
    RotatePoints(a_lhs.rotation, &a_rhs.rotation.x, 4, &rotation.x);
    // the two translations are added as whole vectors
    translation = _mm_add_ps(translation, a_lhs.translation);
}
