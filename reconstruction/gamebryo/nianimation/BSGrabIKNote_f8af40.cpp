// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf8af40 BSGrabIKNote::LoadBinary
// 0xf8b030 BSGrabIKNote::SaveBinary
// Adapted bodies: none
// CI hash: 0xf8af40 ?LoadBinary@BSGrabIKNote@@UEAAXAEAVNiStream@@@Z
// CI hash: 0xf8b030 ?SaveBinary@BSGrabIKNote@@UEAAXAEAVNiStream@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSGrabIKNote_f8af40.h"

// Loads the stored fields from the stream, in file order.
void BSGrabIKNote::LoadBinary(NiStream& a_stream)
{
    BSAnimNote::LoadBinary(a_stream);
    NiStreamValue::Read(a_stream.iStr, unk18);
    NiStreamValue::Read(a_stream.iStr, unk1C);
    NiStreamValue::Read(a_stream.iStr, unk20);
}

// Saves the stored fields to the stream, in file order.
void BSGrabIKNote::SaveBinary(NiStream& a_stream)
{
    BSAnimNote::SaveBinary(a_stream);
    NiStreamValue::Write(a_stream.oStr, unk18);
    NiStreamValue::Write(a_stream.oStr, unk1C);
    NiStreamValue::Write(a_stream.oStr, unk20);
}
