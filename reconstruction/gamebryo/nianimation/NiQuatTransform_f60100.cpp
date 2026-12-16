// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; code and names from sibling sources; PDB facts).
// Code origin: reconstruction from the pinned image listing and the sibling bodies cited below; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// Adapted bodies: NiQuatTransform::LoadBinary, NiQuatTransform::SaveBinary, treated as adapted: the sibling bodies cited below were read before writing (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niquattransform.cpp:35
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niquattransform.cpp:339
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf60100 NiQuatTransform::LoadBinary
// 0xf60170 NiQuatTransform::SaveBinary
// CI hash: 0xf60100 ?LoadBinary@NiQuatTransform@@QEAAXAEAVNiStream@@@Z
// CI hash: 0xf60170 ?SaveBinary@NiQuatTransform@@QEAAXAEAVNiStream@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiQuatTransform_f60100.h"

// Loads the stored fields from the stream, in file order.
void NiQuatTransform::LoadBinary(NiStream& a_stream)
{
    translate.LoadBinary(a_stream);
    rotate.LoadBinary(a_stream);
    NiStreamValue::Read(a_stream.iStr, scale);
}

// Saves the stored fields to the stream, in file order.
void NiQuatTransform::SaveBinary(NiStream& a_stream)
{
    translate.SaveBinary(a_stream);
    rotate.SaveBinary(a_stream);
    NiStreamValue::Write(a_stream.oStr, scale);
}
