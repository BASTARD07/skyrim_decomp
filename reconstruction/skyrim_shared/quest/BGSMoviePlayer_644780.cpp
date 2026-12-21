// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; callee declarations as labelled in the unit header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x644780 BGSMoviePlayer::~BGSMoviePlayer
// Adapted bodies: none
#include "BGSMoviePlayer_644780.h"

// Unregisters the object from the input event source. The operand is the sink subobject, so the
// compiler converts `this` to that secondary base before the call; the bases are then destroyed in
// reverse declaration order, which ends in the tail call to the MoviePlayer destructor.
BGSMoviePlayer::~BGSMoviePlayer()
{
    g_inputEventSource->RemoveEventSink(this);
}
