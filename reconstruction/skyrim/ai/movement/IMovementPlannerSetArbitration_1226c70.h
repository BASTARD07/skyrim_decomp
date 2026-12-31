// Build sse-steam-1-7-104. Source exposure: mixed (class names and bases from the image's
// RTTI; the object size and the inlined destructor body from the pinned image listing, community declarations and CrashLogger PDB names through skyrim/ai/movement/IMovementInterface.h).
// Code origin: original reconstruction from the pinned image listing
// Labels: v2
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMovementPlannerSetArbitration: EXE_RTTI
// IMovementInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// IMovementInterface: STANDIN EXE_RTTI; only the constructor and virtual destructor are needed
#pragma once

#include "IMovementInterface.h"

class IMovementPlannerSetArbitration : public IMovementInterface
{
public:
    IMovementPlannerSetArbitration();
    ~IMovementPlannerSetArbitration() override {}
};
static_assert(sizeof(IMovementPlannerSetArbitration) == 0x8, "IMovementPlannerSetArbitration size from the deleting destructor");
