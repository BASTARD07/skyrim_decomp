// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xf9b880 NiPSysEmitterCtlr::CreatePoseInterpolator
// Adapted bodies: none
#include "NiPSysEmitterCtlr_f9b880.h"

NiObject* NiPSysEmitterCtlr::CreatePoseInterpolator(std::uint16_t a_type)
{
    if (a_type == 0) {
        return new NiFloatInterpolatorView(0.0f);
    }
    if (a_type == 1) {
        return new NiBoolInterpolator(nullptr);
    }
    return nullptr;
}
