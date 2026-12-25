// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing; solved units of this project; sibling sources, not opened).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd63150 GFxMovieRoot::Functiond63150
// Adapted bodies: none in this file; the pointer helpers are in the header.
#include "GFxMovieRoot_d63150.h"

// Tells whether the character has the focus of the controller and the focus rectangle of that focus group is shown.
bool GFxMovieRoot::Functiond63150(GFxCharacter* a_character, std::uint32_t a_controllerIdx)
{
    return GetLastFocused(a_controllerIdx) == a_character && GetFocusGroup(a_controllerIdx).focusRectShown;
}
