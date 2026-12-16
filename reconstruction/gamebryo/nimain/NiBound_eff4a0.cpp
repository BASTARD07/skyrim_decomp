// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; code and names from sibling sources; PDB facts).
// Code origin: reconstruction from the pinned image listing and the sibling bodies cited below; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// Adapted bodies: NiBound::LoadBinary, NiBound::SaveBinary (the form of the sibling NiSphere bodies), treated as adapted: the sibling bodies cited below were read before writing (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niplane.cpp:34
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niplane.cpp:44
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeff4a0 NiBound::LoadBinary
// 0xeff500 NiBound::SaveBinary
// CI hash: 0xeff4a0 ?LoadBinary@NiBound@@QEAAXAEAVNiStream@@@Z
// CI hash: 0xeff500 ?SaveBinary@NiBound@@QEAAXAEAVNiStream@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiBound_eff4a0.h"

// Loads the stored fields from the stream, in file order.
void NiBound::LoadBinary(NiStream& a_stream)
{
    center.LoadBinary(a_stream);
    NiStreamValue::Read(a_stream.iStr, radius);
}

// Saves the stored fields to the stream, in file order.
void NiBound::SaveBinary(NiStream& a_stream)
{
    center.SaveBinary(a_stream);
    NiStreamValue::Write(a_stream.oStr, radius);
}
