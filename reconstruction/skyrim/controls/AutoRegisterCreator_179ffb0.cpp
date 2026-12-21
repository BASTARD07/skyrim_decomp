// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: original; the static object is declared with the type the run-time type information records
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_IdleDialogueExitHandlerRegistration: GUESS(low)
// 0x179ffb0 g_IdleDialogueExitHandlerRegistration (teardown)
// CI hash: 0x179ffb0 ??__Fg_IdleDialogueExitHandlerRegistration@@YAXXZ
// Adapted bodies: none.
#include "AutoRegisterCreator_179ffb0.h"

static AutoRegisterCreator<IdleDialogueExitHandler, BSTCreateFactoryManager<BSFixedStringCI, IHandlerFunctor<Actor, BSFixedStringCI>, 256>> g_IdleDialogueExitHandlerRegistration;
