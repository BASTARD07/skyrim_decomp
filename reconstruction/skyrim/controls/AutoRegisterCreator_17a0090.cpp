// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: original; the static object is declared with the type the run-time type information records
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_FlightCruisingHandlerRegistration: GUESS(low)
// 0x17a0090 g_FlightCruisingHandlerRegistration (teardown)
// CI hash: 0x17a0090 ??__Fg_FlightCruisingHandlerRegistration@@YAXXZ
// Adapted bodies: none.
#include "AutoRegisterCreator_17a0090.h"

static AutoRegisterCreator<FlightCruisingHandler, BSTCreateFactoryManager<BSFixedStringCI, IHandlerFunctor<Actor, BSFixedStringCI>, 256>> g_FlightCruisingHandlerRegistration;
