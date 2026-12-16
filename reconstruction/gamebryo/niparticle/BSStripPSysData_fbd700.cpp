// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfbd700 BSStripPSysData::SaveBinary
// Adapted bodies: none
// CI hash: 0xfbd700 ?SaveBinary@BSStripPSysData@@UEAAXAEAVNiStream@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSStripPSysData_fbd700.h"

// Saves the stored fields to the stream, in file order.
void BSStripPSysData::SaveBinary(NiStream& a_stream)
{
    NiPSysData::SaveBinary(a_stream);
    NiStreamValue::Write(a_stream.oStr, maxPointCount);
    NiStreamValue::Write(a_stream.oStr, unkB0);
    NiStreamValue::Write(a_stream.oStr, unkB4);
    NiStreamValue::Write(a_stream.oStr, doZPrepass);
}
