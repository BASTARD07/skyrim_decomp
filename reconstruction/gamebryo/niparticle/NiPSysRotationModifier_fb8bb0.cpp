// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfb8bb0 NiPSysRotationModifier::NiPSysRotationModifier
// Adapted bodies: none
#include "NiPSysRotationModifier_fb8bb0.h"

NiPSysRotationModifier::NiPSysRotationModifier(const char* a_name, float a_rotationSpeed,
                                               float a_rotationSpeedVariance, bool a_randomRotSpeedSign,
                                               float a_rotationAngle, float a_rotationAngleVariance,
                                               bool a_randomAxis, const NiPoint3* a_initialAxis) :
    NiPSysModifier(BSFixedString(a_name), 3000),
    rotationSpeed(a_rotationSpeed),
    rotationSpeedVar(a_rotationSpeedVariance),
    rotationAngle(a_rotationAngle),
    rotationAngleVar(a_rotationAngleVariance)
{
    // The image copies the axis as three 32-bit words; a float-wise copy compiles to movsd/movss.
    std::uint32_t* const axisWords = reinterpret_cast<std::uint32_t*>(&axis);
    const std::uint32_t* const sourceWords = reinterpret_cast<const std::uint32_t*>(a_initialAxis);
    for (int i = 0; i < 3; ++i) {
        axisWords[i] = sourceWords[i];
    }
    randomAxis = a_randomAxis;
    randomRotSpeedSign = a_randomRotSpeedSign;
}
