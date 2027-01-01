// Source exposure: mixed (through the included headers: type names of the executable, CrashLogger PDB names and sibling names; this project's unit for 0x1306ce0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: LogHeartbeat13880c0, from LogLanguageChange1306ce0 (unmapped/support/FreeFunction_1306ce0.h).
// 0x13880c0 SendHeartbeat13880c0
#include "FreeFunction_13880c0.h"

// guess: sends a heartbeat when there is a connection, none is on its way and the last one is long enough ago.
void SendHeartbeat13880c0(std::atomic<bool>& a_isActive, std::shared_ptr<NotificationSession1306ce0> a_session, SteadyTime13880c0 a_now)
{
    if (a_session->IsConnected() && !a_isActive && a_now >= GetConnection13880c0(a_session.get())->GetLastTime() + gHeartbeatPeriod_20d6048) {
        LogHeartbeat13880c0();
        a_isActive = SendHeartbeat_138a500(a_session, kSendContext13880c0, CallbackQueue1306ce0(),
                                       HeartbeatCallback13880c0(HeartbeatReply13880c0{ &a_isActive }, &HeartbeatReply13880c0::Destroy))
                     .IsValid();
    }
}
