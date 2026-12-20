// Source exposure: mixed (pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10038c0 BSPSysScaleModifier::LoadBinary
// Adapted bodies: none
#include "BSPSysScaleModifier_10038c0.h"

// Streaming load: the base modifier first, then a fresh scale curve stored in the counted
// member at 0x30 (releasing whatever it held), and the curve reads its own share of the stream.
void BSPSysScaleModifier::LoadBinary(NiStream* a_stream)
{
    NiPSysModifier::LoadBinary(a_stream);
    scaleData = new ParticleScaleData();
    return scaleData->LoadBinary(a_stream);
}
