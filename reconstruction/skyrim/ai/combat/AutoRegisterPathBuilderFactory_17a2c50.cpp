// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: original; the static object has the type of the last vftable its initialiser stores, as the run-time type information names it
// SPDX-License-Identifier: CC0-1.0
// g_CombatPathingRequestStandardBuilderRegistration: GUESS(low)
// 0x17a2c50 g_CombatPathingRequestStandardBuilderRegistration (teardown)
// CI hash: 0x17a2c50 ??__Fg_CombatPathingRequestStandardBuilderRegistration@@YAXXZ
// Adapted bodies: none.
#include "AutoRegisterPathBuilderFactory_17a2c50.h"

static AutoRegisterPathBuilderFactory<CombatPathingRequestStandard, CombatPathingRequestBuilder> g_CombatPathingRequestStandardBuilderRegistration;
