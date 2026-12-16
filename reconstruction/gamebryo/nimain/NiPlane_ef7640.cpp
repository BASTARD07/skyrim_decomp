// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xef7640 NiPlane::LoadBinary
// 0xef76a0 NiPlane::SaveBinary
// Adapted bodies: none
// CI hash: 0xef7640 ?LoadBinary@NiPlane@@QEAAXAEAVNiStream@@@Z
// CI hash: 0xef76a0 ?SaveBinary@NiPlane@@QEAAXAEAVNiStream@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiPlane_ef7640.h"

void NiPlane::LoadBinary(NiStream& a_stream)
{
    normal.LoadBinary(a_stream);
    NiStreamValue::Read(a_stream.iStr, constant);
}

void NiPlane::SaveBinary(NiStream& a_stream)
{
    normal.SaveBinary(a_stream);
    NiStreamValue::Write(a_stream.oStr, constant);
}
