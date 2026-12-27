// Source exposure: mixed (names from the sibling momusdigital/f4_decomp@ac7151ed; merged units of this project; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11d8460 BSPathingSolution::ComputePathLength11d8460
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_d_o2.cpp:58
// Adapted bodies: ComputePathLength11d8460 and SetSegment, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// BSPathingSolution::ComputePathLength11d8460, a_from, a_to: from skyrim_shared/pathfinding/BSPathingSolution_11d7c10.h, labelled there
// result, first, last, spline: GUESS(low); after result, first, last and curve of the sibling
// i, kSampleSteps, kMinimumLength: GUESS(low); names chosen here
#include "BSPathingSolution_11d8460.h"

// Another merged unit of the path follower declares this function as ComputeDistanceBetweenParameters.
// The length of the path between two parameters; a parameter is a node number plus the part of the way to the next node.
float BSPathingSolution::ComputePathLength11d8460(float a_from, float a_to) const
{
    // Parameters that are closer together than this cover no length.
    constexpr float        kMinimumLength = 0.0001f;
    // How many straight steps measure one stretch.
    constexpr unsigned int kSampleSteps = 2;

    float result;
    if (GetSize() != 0 && a_to - a_from > kMinimumLength) {
        unsigned int first = static_cast<unsigned int>(a_from);
        unsigned int last = static_cast<unsigned int>(a_to - kMinimumLength);
        if (first == last) {
            BSPathingSpline spline;
            SetSegment(spline, *this, first);
            result = spline.ApproxLength(a_from - first, a_to - first, kSampleSteps);
        } else {
            BSPathingSpline spline;
            SetSegment(spline, *this, first);
            result = spline.ApproxLength(a_from - first, 1.0f, kSampleSteps);
            SetSegment(spline, *this, last);
            result += spline.ApproxLength(0.0f, a_to - last, kSampleSteps);
            for (unsigned int i = first + 1; i < last; ++i) {
                SetSegment(spline, *this, i);
                result += spline.ApproxLength(0.0f, 1.0f, kSampleSteps);
            }
        }
    } else {
        result = 0.0f;
    }
    return result;
}
