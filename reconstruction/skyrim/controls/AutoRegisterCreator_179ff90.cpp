// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: original; the static object is declared with the type the run-time type information records
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_DeathStopHandlerRegistration: GUESS(low)
// 0x179ff90 g_DeathStopHandlerRegistration (teardown)
// CI hash: 0x179ff90 ??__Fg_DeathStopHandlerRegistration@@YAXXZ
// Adapted bodies: none.
#include "AutoRegisterCreator_179ff90.h"

static AutoRegisterCreator<DeathStopHandler, BSTCreateFactoryManager<BSFixedStringCI, IHandlerFunctor<Actor, BSFixedStringCI>, 256>> g_DeathStopHandlerRegistration;
