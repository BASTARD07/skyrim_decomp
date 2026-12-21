// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPCOrbisGamepadDevice, BSPCOrbisGamepadDevice::ProcessRawInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGamepadDevice::Functioncfbd80: GUESS(low); the scaling helper is reconstructed at 0xcfbd80
#pragma once

#include <cstdint>

class BSGamepadDevice
{
public:
    // Maps value from [inLow, inHigh] onto [outLow, outHigh].
    static float Functioncfbd80(float a_outLow, float a_outHigh, float a_inLow, float a_inHigh, float a_value);  // 0xcfbd80
};

// The body never reads the object, so only the vtable slot the override occupies is declared.
class BSPCOrbisGamepadDevice
{
public:
    virtual ~BSPCOrbisGamepadDevice() ;  // 00
    virtual void ProcessRawInput(std::int32_t a_rawX, std::int32_t a_rawY, float* a_outX, float* a_outY) ;  // compared: 0xe7c3b0
};
