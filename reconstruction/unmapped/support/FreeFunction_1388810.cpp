// Source exposure: mixed (through the included headers: type names of the executable, CrashLogger PDB names and sibling names; this project's unit for 0x146f980; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: LogRefresh1388810, from LogLanguageChange1306ce0 (unmapped/support/FreeFunction_1306ce0.h).
// 0x1388810 SessionRefresh1388810::Send
#include "FreeFunction_1388810.h"

// guess: asks the service to renew the session and notes when to ask again.
void SessionRefresh1388810::Send(std::shared_ptr<Session1388810> a_session, SteadyTime13880c0 a_now)
{
    RefreshReply1388810 reply{ this, a_session };
    LogRefresh1388810();
    operation = SendRefresh_13892f0(a_session, RefreshCallback1388810(std::move(reply)));
    // The merged Obj12ed930 is this view of the same object.
    isActive = reinterpret_cast<const Obj12ed930&>(operation).Function12ed930();
    hasFailed = !isActive;
    nextTime = a_now + gRefreshPeriod_20d6040;
}
