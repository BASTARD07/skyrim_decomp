// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: original; the static object has the type of the last vftable its initialiser stores, as the run-time type information names it
// SPDX-License-Identifier: CC0-1.0
// g_CombatPathingRequestMultiGoalBuilderRegistration: GUESS(low)
// 0x17a2c30 g_CombatPathingRequestMultiGoalBuilderRegistration (teardown)
// CI hash: 0x17a2c30 ??__Fg_CombatPathingRequestMultiGoalBuilderRegistration@@YAXXZ
// Adapted bodies: none.
#include "AutoRegisterPathBuilderFactory_17a2c30.h"

static AutoRegisterPathBuilderFactory<CombatPathingRequestMultiGoal, CombatPathingRequestBuilder> g_CombatPathingRequestMultiGoalBuilderRegistration;
