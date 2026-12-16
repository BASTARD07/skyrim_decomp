// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; code and names from sibling sources; PDB facts).
// Code origin: reconstruction from the pinned image listing and the sibling bodies cited below; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// Adapted bodies: NiColorA::SaveBinary, treated as adapted: the sibling bodies cited below were read before writing (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nicolor.cpp:22
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xef32b0 NiColorA::SaveBinary
// CI hash: 0xef32b0 ?SaveBinary@NiColorA@@QEBAXAEAVNiStream@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiColorA_ef32b0.h"

// Saves the four channels in memory order.
void NiColorA::SaveBinary(NiStream& a_stream) const
{
    NiStreamValue::Write(a_stream.oStr, red);
    NiStreamValue::Write(a_stream.oStr, green);
    NiStreamValue::Write(a_stream.oStr, blue);
    NiStreamValue::Write(a_stream.oStr, alpha);
}
