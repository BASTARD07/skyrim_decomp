// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfc1110 NiPSysFieldModifier::NiPSysFieldModifier
// Adapted bodies: none
#include "NiPSysFieldModifier_fc1110.h"

NiPSysFieldModifier::NiPSysFieldModifier(const char* a_name, NiObject* a_fieldObj, float a_magnitude, float a_attenuation, bool a_useMaxDistance, float a_maxDistance) :
    NiPSysModifier(BSFixedString(a_name), ORDER::kField),
    m_pkFieldObj(a_fieldObj),
    m_fMagnitude(a_magnitude),
    m_fAttenuation(a_attenuation),
    m_bUseMaxDistance(a_useMaxDistance),
    m_fMaxDistance(a_maxDistance)
{
    m_fMaxDistanceSquared = a_maxDistance * a_maxDistance;
}
