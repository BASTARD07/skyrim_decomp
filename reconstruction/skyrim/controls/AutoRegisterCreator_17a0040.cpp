// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: original; the static object is declared with the type the run-time type information records
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_FlightActionEntryEndHandlerRegistration: GUESS(low)
// 0x17a0040 g_FlightActionEntryEndHandlerRegistration (teardown)
// CI hash: 0x17a0040 ??__Fg_FlightActionEntryEndHandlerRegistration@@YAXXZ
// Adapted bodies: none.
#include "AutoRegisterCreator_17a0040.h"

static AutoRegisterCreator<FlightActionEntryEndHandler, BSTCreateFactoryManager<BSFixedStringCI, IHandlerFunctor<Actor, BSFixedStringCI>, 256>> g_FlightActionEntryEndHandlerRegistration;
