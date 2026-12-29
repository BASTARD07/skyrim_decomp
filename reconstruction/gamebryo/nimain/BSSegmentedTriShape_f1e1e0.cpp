// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; names and layouts of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xf1e1e0 BSSegmentedTriShape::RecomputeSegmentData
// CI hash: 0xf1e1e0 ?RecomputeSegmentData@BSSegmentedTriShape@@QEAAXXZ
// Adapted bodies: none
#include "BSSegmentedTriShape_f1e1e0.h"

// Works out what each segment draws. A hidden segment hands its triangles to the segment before it.
void BSSegmentedTriShape::RecomputeSegmentData()
{
    if (!segmentsChanged) {
        return;
    }

    SegmentEntry&       last = segmentData[numSegments - 1];
    const std::uint32_t lastCount = last.numPrimitives;
    std::uint8_t        drawn = static_cast<std::uint8_t>(lastCount);
    if (lastCount) {
        last.unknown0C = lastCount;
        drawn = last.unknown08;
    }
    last.unknown10 = drawn;
    drawnSegments = drawn ? 1 : 0;

    for (std::int32_t i = numSegments - 2; i >= 0; i--) {
        if ((segmentData[i].unknown08 && segmentData[i + 1].unknown10) || (!segmentData[i].numPrimitives && segmentData[i + 1].unknown10)) {
            segmentData[i + 1].unknown10 = 0;
            segmentData[i].unknown10 = 1;
            const std::uint32_t ownCount = segmentData[i].numPrimitives;
            SegmentEntry&       segment = segmentData[i];
            segment.unknown0C = segmentData[i + 1].unknown0C;
            segment.unknown0C += ownCount;
            if (!segmentData[i].numPrimitives) {
                segmentData[i].startIndex = segmentData[i + 1].startIndex;
            }
        } else if (!segmentData[i].numPrimitives) {
            segmentData[i].unknown10 = 0;
        } else {
            segmentData[i].unknown10 = segmentData[i].unknown08;
            segmentData[i].unknown0C = segmentData[i].numPrimitives;
            drawnSegments += segmentData[i].unknown10 ? 1 : 0;
        }
    }
    segmentsChanged = false;
}
