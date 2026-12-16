// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched units 0xf98230 (reconstruction/gamebryo/nianimation/NiFloatController_f98230.cpp) and 0xfc0930 (reconstruction/gamebryo/niparticle/NiPSysModifierFloatCtlr_fc0930.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfc1690 NiPSysModifierBoolCtlr::LinkObject
// CI hash: 0xfc1690 ?LinkObject@NiPSysModifierBoolCtlr@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none in this file; the header states which of its bodies follow matched units.
#include "NiPSysModifierBoolCtlr_fc1690.h"

// Files older than 10.1.0.104 store the key data on the controller; wrap it in an interpolator.
void NiPSysModifierBoolCtlr::LinkObject(NiStream& a_stream)
{
    NiPSysModifierCtlr::LinkObject(a_stream);
    if (a_stream.nifMaxVersion < 0x0A010068) {
        auto* keys = static_cast<NiBoolData*>(a_stream.GetObjectFromLinkID());
        interpolator = new NiBoolTimelineInterpolator(keys);
    }
}
