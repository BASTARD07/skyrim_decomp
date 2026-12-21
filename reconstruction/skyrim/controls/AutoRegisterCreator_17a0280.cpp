// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: original; the static object is declared with the type the run-time type information records
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_PlayerFurnitureExitHandlerRegistration: GUESS(low)
// 0x17a0280 g_PlayerFurnitureExitHandlerRegistration (teardown)
// CI hash: 0x17a0280 ??__Fg_PlayerFurnitureExitHandlerRegistration@@YAXXZ
// Adapted bodies: none.
#include "AutoRegisterCreator_17a0280.h"

static AutoRegisterCreator<PlayerFurnitureExitHandler, BSTCreateFactoryManager<BSFixedStringCI, IHandlerFunctor<Actor, BSFixedStringCI>, 256>> g_PlayerFurnitureExitHandlerRegistration;
