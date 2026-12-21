// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: original; the static object is declared with the type the run-time type information records
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_CameraShakeHandlerRegistration: GUESS(low)
// 0x179ff50 g_CameraShakeHandlerRegistration (teardown)
// CI hash: 0x179ff50 ??__Fg_CameraShakeHandlerRegistration@@YAXXZ
// Adapted bodies: none.
#include "AutoRegisterCreator_179ff50.h"

static AutoRegisterCreator<CameraShakeHandler, BSTCreateFactoryManager<BSFixedStringCI, IHandlerFunctor<Actor, BSFixedStringCI>, 256>> g_CameraShakeHandlerRegistration;
