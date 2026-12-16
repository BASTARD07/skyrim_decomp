// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeff4a0 NiBound::LoadBinary
// 0xeff500 NiBound::SaveBinary
// Adapted bodies: none
// CI hash: 0xeff4a0 ?LoadBinary@NiBound@@QEAAXAEAVNiStream@@@Z
// CI hash: 0xeff500 ?SaveBinary@NiBound@@QEAAXAEAVNiStream@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiBound_eff4a0.h"

void NiBound::LoadBinary(NiStream& a_stream)
{
    center.LoadBinary(a_stream);
    NiStreamValue::Read(a_stream.iStr, radius);
}

void NiBound::SaveBinary(NiStream& a_stream)
{
    center.SaveBinary(a_stream);
    NiStreamValue::Write(a_stream.oStr, radius);
}
