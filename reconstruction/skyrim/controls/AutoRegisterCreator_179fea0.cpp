// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: original; the static object is declared with the type the run-time type information records
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_AttackStopHandlerRegistration: GUESS(low)
// 0x179fea0 g_AttackStopHandlerRegistration (teardown)
// CI hash: 0x179fea0 ??__Fg_AttackStopHandlerRegistration@@YAXXZ
// Adapted bodies: none.
#include "AutoRegisterCreator_179fea0.h"

static AutoRegisterCreator<AttackStopHandler, BSTCreateFactoryManager<BSFixedStringCI, IHandlerFunctor<Actor, BSFixedStringCI>, 256>> g_AttackStopHandlerRegistration;
