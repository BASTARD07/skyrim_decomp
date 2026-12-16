// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x189260 ExtraAnimationSequencer::~ExtraAnimationSequencer
// Adapted bodies: none
#include "ExtraAnimationSequencer_189260.h"

// The extra data owns its sequencer.
ExtraAnimationSequencer::~ExtraAnimationSequencer()
{
    delete sequencer;
}
