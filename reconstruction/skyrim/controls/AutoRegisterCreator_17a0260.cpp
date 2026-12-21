// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: original; the static object is declared with the type the run-time type information records
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_PlayerBedEnterHandlerRegistration: GUESS(low)
// 0x17a0260 g_PlayerBedEnterHandlerRegistration (teardown)
// CI hash: 0x17a0260 ??__Fg_PlayerBedEnterHandlerRegistration@@YAXXZ
// Adapted bodies: none.
#include "AutoRegisterCreator_17a0260.h"

static AutoRegisterCreator<PlayerBedEnterHandler, BSTCreateFactoryManager<BSFixedStringCI, IHandlerFunctor<Actor, BSFixedStringCI>, 256>> g_PlayerBedEnterHandlerRegistration;
