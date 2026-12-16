// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfc14c0 NiParticleInfo::SaveBinary
// Adapted bodies: none
// CI hash: 0xfc14c0 ?SaveBinary@NiParticleInfo@@QEAAXAEAVNiStream@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiParticleInfo_fc14c0.h"

// Saves the stored fields to the stream, in file order.
void NiParticleInfo::SaveBinary(NiStream& a_stream)
{
    velocity.SaveBinary(a_stream);
    NiStreamValue::Write(a_stream.oStr, age);
    NiStreamValue::Write(a_stream.oStr, lifespan);
    NiStreamValue::Write(a_stream.oStr, lastUpdate);
    NiStreamValue::Write(a_stream.oStr, unk18);
    NiStreamValue::Write(a_stream.oStr, unk1A);
}
