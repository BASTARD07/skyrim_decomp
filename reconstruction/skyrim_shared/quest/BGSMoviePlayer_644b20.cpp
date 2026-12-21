// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x644b20 BGSMoviePlayer::dtor_deleting
// CI hash: 0x644b20 ??_GBGSMoviePlayer@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BGSMoviePlayer_644b20.h"

// Unregisters the movie player from the shared input event source; the deleting destructor
// itself is generated from the base destructors.
BGSMoviePlayer::~BGSMoviePlayer()
{
    g_inputEventSource3204b30->Remove(this);
}
