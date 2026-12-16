// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1005760 WordTriple1005760::SaveBinary
// 0x1005820 WordTriple1005760::LoadBinary
// Adapted bodies: none
// CI hash: 0x1005760 ?SaveBinary@WordTriple1005760@@QEAAXAEAVNiStream@@@Z
// CI hash: 0x1005820 ?LoadBinary@WordTriple1005760@@QEAAXAEAVNiStream@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "WordTriple1005760_1005760.h"

// Saves the stored fields to the stream, in file order.
void WordTriple1005760::SaveBinary(NiStream& a_stream)
{
    NiStreamValue::Write(a_stream.oStr, unk00);
    NiStreamValue::Write(a_stream.oStr, unk02);
    NiStreamValue::Write(a_stream.oStr, unk04);
}

// Loads the stored fields from the stream, in file order.
void WordTriple1005760::LoadBinary(NiStream& a_stream)
{
    NiStreamValue::Read(a_stream.iStr, unk00);
    NiStreamValue::Read(a_stream.iStr, unk02);
    NiStreamValue::Read(a_stream.iStr, unk04);
}
