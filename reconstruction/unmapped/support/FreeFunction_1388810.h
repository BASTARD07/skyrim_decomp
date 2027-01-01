// Source exposure: mixed (through the included headers: type names of the executable, CrashLogger PDB names and sibling names; this project's unit for 0x146f980; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Session1388810, SessionRefresh1388810, SessionReply1388810, RefreshReply1388810: GUESS(low) STANDIN
// gRefreshPeriod_20d6040, g_text1afe0f8, kLogLevel1388810, LogRefresh1388810, RefreshCallback1388810, a_params, owner, session, SendRefresh_13892f0, a_session, a_callback, Send, a_now, isActive, hasFailed, operation, unk30, unk60, unk70, nextTime, reply: GUESS(low)
// Lock13052c0, lock, Seconds13880c0, SteadyTime13880c0, Function128c360, gLogChannel_20d5044, Function128c380, Owner128c340, Function128c340, Obj131a540, Function131a540, Function128c1a0, Obj131a580, Function131a580, MovedCallback138d6f0, bnet, UniquePtr, HttpResponseInfo, Params, OperationProxy146f980, Obj12ed930, Function12ed930: from the included headers, labelled there
#pragma once

#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_1258680.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_13052c0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "FreeFunction_13880c0.h"
#include "FreeFunction_146f980.h"
#include "MovedCallback138d6f0.h"
#include "Obj12ed930.h"
#include "Obj131a540.h"
#include "Obj131a580.h"

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

extern "C" Seconds13880c0 gRefreshPeriod_20d6040;  // data at 0x20d6040
extern const char         g_text1afe0f8[];         // data at 0x1afe0f8, the message about the attempt

constexpr std::int32_t kLogLevel1388810 = 1;

// As LogLanguageChange1306ce0 of the merged FreeFunction_1306ce0.h, for another channel and message.
inline void LogRefresh1388810()
{
    if (!Function128c360(gLogChannel_20d5044, kLogLevel1388810)) {
        if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5044)) <= kLogLevel1388810) {
            Obj131a540::Function131a540(kLogLevel1388810, g_text1afe0f8);
        }
        if (Function128c1a0(kLogLevel1388810, gLogChannel_20d5044)) {
            Obj131a580::Function131a580(kLogLevel1388810, g_text1afe0f8);
        }
    }
}

class Session1388810;
struct SessionRefresh1388810;

// guess: what the service says about a session.
struct SessionReply1388810;

using RefreshCallback1388810 = MovedCallback138d6f0<bnet::UniquePtr<SessionReply1388810>, bnet::HttpResponseInfo>;

// Receives the reply to a refresh. The merged ReplyHandler1387c30 is another view of it, with a pointer to the flag at the start of
// the owner and the session as a plain pointer.
struct RefreshReply1388810
{
    void operator()(RefreshCallback1388810::Params a_params);  // declared only

    SessionRefresh1388810*          owner;    // 00
    std::shared_ptr<Session1388810> session;  // 08
};

// The merged SendSessionRequest_13892f0 returns a handle without a move and has classes of its own for the other two.
OperationProxy146f980 SendRefresh_13892f0(std::shared_ptr<Session1388810> a_session, const RefreshCallback1388810& a_callback);  // callee at 0x13892f0

// guess: renews the session before it ends. The merged Owner1386b48State (Owner1386b48.h) and State1385f00 (FreeFunction_1385f00.h) are this
// object, with volatile flags, plain numbers for the times, and operations without the move that the function here makes.
struct SessionRefresh1388810
{
    void Send(std::shared_ptr<Session1388810> a_session, SteadyTime13880c0 a_now);  // compared: 0x1388810

    std::atomic<bool>                     isActive;   // 00
    std::atomic<bool>                     hasFailed;  // 01
    OperationProxy146f980                 operation;  // 08
    OperationProxy146f980                 unk30;      // 30
    Lock13052c0                           lock;       // 58
    bool                                  unk60;      // 60
    SteadyTime13880c0                     nextTime;   // 68
    std::int64_t                          unk70;      // 70, a second time
};
static_assert(offsetof(SessionRefresh1388810, nextTime) == 0x68, "SessionRefresh1388810::nextTime offset");
static_assert(sizeof(SessionRefresh1388810) == 0x78, "SessionRefresh1388810 size");
