// Source exposure: mixed (community declarations through ngdecl.py and member lines of the community headers; the pinned image listing and its RTTI; a function size from the CrashLogger PDB, no names).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// MagicMenu::SendBottomBar: GUESS(low)
// 0x954220 MagicMenu::SendBottomBar
#include "MagicMenu_954220.h"

// Passes the bottom bar object to the menu movie as the only argument of one delegate call.
void MagicMenu::SendBottomBar()
{
    FxResponseArgs<1> args;
    Function966d10(bottomBar);
    args.Add(bottomBar->obj);
    FxDelegate::Invoke(uiMovie, kBottomBarMethodName196f600, args);
}
