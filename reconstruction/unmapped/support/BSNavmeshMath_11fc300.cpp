// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BSNavmeshMath_11fc300::DoCircleAndSegmentIntersect.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11fc300 BSNavmeshMath_11fc300::DoCircleAndSegmentIntersect
// CI hash: 0x11fc300 ?DoCircleAndSegmentIntersect@BSNavmeshMath_11fc300@@SA_NAEBUNiPoint3_11fc300@@M00@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_8_o2_mnipoint3copy-nipoint3ops-nipoint3.cpp:10
// Adapted bodies: BSNavmeshMath_11fc300::DoCircleAndSegmentIntersect, from src/f4staging/f4blk_1424c0000_8_o2_mnipoint3copy-nipoint3ops-nipoint3.cpp (0x1424c86b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSNavmeshMath_11fc300.h"

// Reports whether a circle and a line segment overlap.
bool BSNavmeshMath_11fc300::DoCircleAndSegmentIntersect(const NiPoint3_11fc300& aCircleCenter, float afCircleRadius, const NiPoint3_11fc300& aSegmentStart,
                                                        const NiPoint3_11fc300& aSegmentEnd)
{
    NiPoint3_11fc300 kClosest = aSegmentStart;
    NiPoint3_11fc300 kSegment = aSegmentEnd - aSegmentStart;
    float fT = Dot_11fc300(aCircleCenter - aSegmentStart, kSegment);
    if (fT > 0.0f) {
        float fLengthSq = Dot_11fc300(kSegment, kSegment);
        // NOTE: original asks "not greater": a result that is not a number gives the segment end.
        if (!(fLengthSq > fT)) {
            kClosest = aSegmentEnd;
        } else {
            kClosest = aSegmentStart + kSegment * (fT / fLengthSq);
        }
    }
    NiPoint3_11fc300 kDiff = aCircleCenter - kClosest;
    return afCircleRadius * afCircleRadius > Dot_11fc300(kDiff, kDiff);
}
