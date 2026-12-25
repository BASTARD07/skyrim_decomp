// Source exposure: mixed (community headers; sibling sources and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: Function7afb40 is drafted from the pinned image listing; Function7aea30 in the header is copied from PlayerControls_7aea30.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7afb40 PlayerControls::Function7afb40
// Adapted bodies: PlayerControls::Function7aea30 from skyrim/controls/PlayerControls_7aea30.cpp
#include "PlayerControls_7afb40.h"

// guess: marks a state of the player's input, then ends what the player holds on to with a button.
void PlayerControls::Function7afb40()
{
    data.unk2A = 1;
    Function7aea30();
}
