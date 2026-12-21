// Source exposure: mixed (the pinned image listing; a function size from the CrashLogger PDB, no names; community declarations through ngdecl.py).
// Code origin: original reconstruction from the pinned image listing; the stream write helper follows the merged 0xef28e0 (reconstruction/gamebryo/nimain/NiAlphaProperty_ef28e0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// NiFogProperty: EXE_RTTI STANDIN
// NiFogProperty::SaveFogStream: GUESS(low)
// 0xf11bd0 NiFogProperty::SaveFogStream
#include "NiFogProperty_f11bd0.h"

// Save the base property, then the fog flags, the fog depth and the fog color to the stream.
void NiFogProperty::SaveFogStream(NiStream& a_stream)
{
    NiProperty::SaveBinary(a_stream);
    a_stream.oStr->WriteItems(&fogFlags);
    a_stream.oStr->WriteItems(&fogDepth);
    fogColor.SaveBinary2(a_stream);
}
