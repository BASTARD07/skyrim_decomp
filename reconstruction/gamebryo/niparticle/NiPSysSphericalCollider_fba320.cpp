// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xff2b50 (reconstruction/gamebryo/nimain/NiStream_ff3510.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfba320 NiPSysSphericalCollider::SaveBinary
// Adapted bodies: none
// CI hash: 0xfba320 ?SaveBinary@NiPSysSphericalCollider@@UEAAXAEAVNiStream@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiPSysSphericalCollider_fba320.h"

// Saves the stored fields to the stream, in file order.
void NiPSysSphericalCollider::SaveBinary(NiStream& a_stream)
{
    NiPSysCollider::SaveBinary(a_stream);
    a_stream.SaveLinkID(sphericalObject);
    NiStreamValue::Write(a_stream.oStr, radius);
}
