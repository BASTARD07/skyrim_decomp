// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: original; the static object is declared with the type the run-time type information records
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_FlightHoveringHandlerRegistration: GUESS(low)
// 0x17a00a0 g_FlightHoveringHandlerRegistration (teardown)
// CI hash: 0x17a00a0 ??__Fg_FlightHoveringHandlerRegistration@@YAXXZ
// Adapted bodies: none.
#include "AutoRegisterCreator_17a00a0.h"

static AutoRegisterCreator<FlightHoveringHandler, BSTCreateFactoryManager<BSFixedStringCI, IHandlerFunctor<Actor, BSFixedStringCI>, 256>> g_FlightHoveringHandlerRegistration;
