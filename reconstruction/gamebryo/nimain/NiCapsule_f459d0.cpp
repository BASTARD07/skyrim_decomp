// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf459d0 NiCapsule::IsEqual
// 0xf45a70 NiCapsule::LoadBinary
// Adapted bodies: none
// CI hash: 0xf459d0 ?IsEqual@NiCapsule@@QEBA_NAEBV1@@Z
// CI hash: 0xf45a70 ?LoadBinary@NiCapsule@@QEAAXAEAVNiStream@@@Z
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
#include "NiCapsule_f459d0.h"

// True when the segments and the radii are equal.
bool NiCapsule::IsEqual(const NiCapsule& a_other) const
{
    if (!segment.IsEqual(a_other.segment)) {
        return false;
    }
    if (radius != a_other.radius) {
        return false;
    }
    return true;
}

// Loads the stored fields from the stream, in file order.
void NiCapsule::LoadBinary(NiStream& a_stream)
{
    segment.LoadBinary(a_stream);
    NiStreamValue::Read(a_stream.iStr, radius);
}
