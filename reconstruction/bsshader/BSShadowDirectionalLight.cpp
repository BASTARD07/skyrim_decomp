// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// Code origin: original bodies written from the local listing; declarations from the pinned community headers.
// Adapted bodies: none
// 0x1581e30 ShadowArray::~ShadowArray
// 0x157ed10 BSShadowDirectionalLight::GetPassExtraParam
#include "BSShadowDirectionalLight.h"

// TODO body: RVA 0x157ed10, 3 bytes, BSShadowDirectionalLight::GetPassExtraParam.
std::uint32_t BSShadowDirectionalLight::GetPassExtraParam(std::uint32_t a_accumFlag)
{
    return a_accumFlag;
}

// GetIsFrustumOrDirectionalLight: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
bool BSShadowDirectionalLight::GetIsFrustumOrDirectionalLight()
{
    return true;
}

// GetIsDirectionalLight: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
bool BSShadowDirectionalLight::GetIsDirectionalLight()
{
    return true;
}

// GetNeedsClipPlanes: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
bool BSShadowDirectionalLight::GetNeedsClipPlanes()
{
    return true;
}

ShadowArray::~ShadowArray()
{
    if (data) {
        FreeArrayStorage(this);
        size = 0;
    }
}
