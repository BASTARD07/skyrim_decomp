// Build sse-steam-1-7-104. Source exposure: mixed (image RTTI, pinned image listing and the sources credited in IMovementInterface.h).
// Code origin: original reconstruction of the inline destructor from the pinned image listing.
// Labels: v2
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMovementSetSprinting: EXE_RTTI
// IMovementInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// IMovementInterface: STANDIN EXE_RTTI; only the members and destructors the function needs
#pragma once

#include "IMovementInterface.h"

class IMovementSetSprinting : public IMovementInterface
{
public:
    IMovementSetSprinting();
    ~IMovementSetSprinting() override {}
};
static_assert(sizeof(IMovementSetSprinting) == 0x8, "IMovementSetSprinting size from the deleting destructor");
