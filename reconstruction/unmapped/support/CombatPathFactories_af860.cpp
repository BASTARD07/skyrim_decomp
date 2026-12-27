// Source exposure: mixed (this project's unit for 0xb0120; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0xaf860 g_fleeFactory3255218 (startup)
// 0xafd90 g_returnFactory32555c8 (startup)
// 0xafff0 g_searchFactory3255708 (startup)
// CI hash: 0xaf860 ??__Eg_fleeFactory3255218@@YAXXZ
// CI hash: 0xafd90 ??__Eg_returnFactory32555c8@@YAXXZ
// CI hash: 0xafff0 ??__Eg_searchFactory3255708@@YAXXZ
#include "CombatPathFactories_af860.h"

// Each object enters its three factories with their managers when the game starts.
CombatPathFactories_af860<CombatPathingGoalPolicyFlee>               g_fleeFactory3255218;
CombatPathFactories_af860<CombatPathingGoalPolicyReturnToCombatArea> g_returnFactory32555c8;
CombatPathFactories_af860<CombatPathingGoalPolicySearch>             g_searchFactory3255708;
