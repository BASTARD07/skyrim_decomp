// Source exposure: mixed (community declarations; CrashLogger PDB names; declarations from reconstruction/bscore/AutoMemContext.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from pinned-image observations, in the form of the matched unit gamebryo/nimain/BSSubIndexTriShape_ff5d10.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xf1d700 BSSegmentedTriShape_f1d700::CreateClone
// CI hash: 0xf1d700 ?CreateClone@BSSegmentedTriShape_f1d700@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
#include "BSSegmentedTriShape_f1d700.h"

// Makes a copy of the shape, with its own copy of the segment table.
NiObject_f1d700* BSSegmentedTriShape_f1d700::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(kCloneContext);
    auto* clone = new BSSegmentedTriShape_f1d700();
    BSTriShape::CopyMembers(clone, a_cloning);

    if (clone->segmentData != nullptr) {
        delete[] clone->segmentData;
    }

    if (segmentData != nullptr) {
        clone->numSegments = numSegments;
        clone->unk148 = unk148;
        clone->segmentData = new SegmentData[numSegments];
        for (std::uint32_t i = 0; i < numSegments; ++i) {
            clone->segmentData[i] = segmentData[i];
        }
    } else {
        clone->segmentData = nullptr;
        clone->numSegments = 0;
    }

    return clone;
}
