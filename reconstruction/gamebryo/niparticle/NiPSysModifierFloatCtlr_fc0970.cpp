// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched units 0xf98230 (reconstruction/gamebryo/nianimation/NiFloatController_f98230.cpp) and 0xfc0930 (reconstruction/gamebryo/niparticle/NiPSysModifierFloatCtlr_fc0930.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfc0970 NiPSysModifierFloatCtlr::LinkObject
// CI hash: 0xfc0970 ?LinkObject@NiPSysModifierFloatCtlr@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none in this file; the header states which of its bodies follow matched units.
#include "NiPSysModifierFloatCtlr_fc0970.h"

// Files older than 10.1.0.104 store the key data on the controller; wrap it in an interpolator.
void NiPSysModifierFloatCtlr::LinkObject(NiStream& a_stream)
{
    NiPSysModifierCtlr::LinkObject(a_stream);
    if (a_stream.nifMaxVersion < 0x0A010068) {
        auto* keys = static_cast<NiFloatData*>(a_stream.GetObjectFromLinkID());
        interpolator = new NiFloatInterpolator(keys);
    }
}
