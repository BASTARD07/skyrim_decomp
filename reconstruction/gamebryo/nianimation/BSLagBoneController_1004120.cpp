// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1004120 BSLagBoneController::SaveBinary
// Adapted bodies: none
// CI hash: 0x1004120 ?SaveBinary@BSLagBoneController@@UEAAXAEAVNiStream@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSLagBoneController_1004120.h"

// Saves the three settings after the base; the state before them is not stored.
void BSLagBoneController::SaveBinary(NiStream& a_stream)
{
    NiTimeController::SaveBinary(a_stream);
    NiStreamValue::Write(a_stream.oStr, unk64);
    NiStreamValue::Write(a_stream.oStr, unk68);
    NiStreamValue::Write(a_stream.oStr, unk6C);
}
