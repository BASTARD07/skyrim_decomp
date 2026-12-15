// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x929240 CreditsMenu::CreditsMenu
// Adapted bodies: none
#include "IMenu_929240.h"

// Builds a credits menu: the two reference-counted bases are constructed first, then the movie
// is loaded with a borderless scale mode and a fixed background alpha, and the menu registers
// itself as a paused menu with the menu input context before running its own init.
CreditsMenu::CreditsMenu()
{
    g_scaleformManager369b060->LoadMovie(this, uiMovie, g_creditsMovieName18f0428, ScaleModeType::kNoBorder, g_creditsMovieAlpha1b5be20);
    menuFlags = kPausesGame;
    inputContext = kMenuContext;
    depthPriority = 10;
    Init();
}
