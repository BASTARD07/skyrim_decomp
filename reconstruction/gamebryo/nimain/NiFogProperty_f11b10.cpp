// Source exposure: mixed (the pinned image listing; a function size from the CrashLogger PDB, no names; community declarations through ngdecl.py).
// Code origin: original reconstruction from the pinned image listing; the stream read helper follows the merged 0x1001890 (reconstruction/gamebryo/nianimation/BSParentVelocityModifier_1001890.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// NiFogProperty: EXE_RTTI STANDIN
// NiFogProperty::LoadFogStream: GUESS(low)
// 0xf11b10 NiFogProperty::LoadFogStream
#include "NiFogProperty_f11b10.h"

// Load the base property, then the fog flags, the fog depth and the fog color from the stream.
void NiFogProperty::LoadFogStream(NiStream& a_stream)
{
    NiProperty::LoadBinary(a_stream);
    a_stream.iStr->ReadItems(&fogFlags);
    a_stream.iStr->ReadItems(&fogDepth);
    fogColor.LoadBinary2(a_stream);
}
