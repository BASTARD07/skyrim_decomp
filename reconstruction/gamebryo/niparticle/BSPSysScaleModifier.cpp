// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction using the cited names and partial base declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1003990 BSPSysScaleModifier::SaveBinary
// 0x1003ae0 BSPSysScaleModifier::BSPSysScaleModifier
// CI hash: 0x1003ae0 ??0BSPSysScaleModifier@@QEAA@PEBDPEAVParticleScaleData@@@Z
// Adapted bodies: none
#include "BSPSysScaleModifier.h"

BSPSysScaleModifier::BSPSysScaleModifier(const char* a_name, ParticleScaleData* a_scaleData) :
    NiPSysModifier(BSFixedString(a_name), ORDER::kGeneral),
    scaleData(a_scaleData)
{
}

void BSPSysScaleModifier::SaveBinary(NiStream& stream)
{
    NiPSysModifier::SaveBinary(stream);
    return scaleData->SaveBinary(stream);
}
