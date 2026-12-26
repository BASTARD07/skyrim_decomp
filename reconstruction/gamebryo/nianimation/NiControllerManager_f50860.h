// Source exposure: mixed (the pinned image listing; community headers; run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DeactivateSequence, NiControllerManagerView_f50860, RemoveAt, removed: GUESS(low)
// Adapted bodies: DeactivateSequence: the removal follows the merged NiControllerManager_f52940.cpp
#pragma once

#include "NiControllerManager_f52940.h"

class NiControllerManagerView_f50860 : public NiControllerManager
{
public:
    bool DeactivateSequence(NiControllerSequence* a_sequence);  // compared: 0xf50860
};
