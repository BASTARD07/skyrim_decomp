// Source exposure: mixed (through the included headers: type names of the executable, CrashLogger PDB names and sibling names; this project's unit for 0x1306ce0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Seconds13880c0, SteadyTime13880c0, HeartbeatReply13880c0, SentHeartbeat13880c0, HeartbeatConnection13880c0: GUESS(low) STANDIN
// kPerSecond, count, nanoseconds, a_nanoseconds, a_seconds, a_other, gHeartbeatPeriod_20d6048, g_text1afe238, kLogLevel13880c0, kSendContext13880c0, LogHeartbeat13880c0, HeartbeatCallback13880c0, a_params, Destroy, a_callable, isActive, IsValid, SendHeartbeat_138a500, a_session, a_context, a_queue, a_callback, GetLastTime, GetConnection13880c0, SendHeartbeat13880c0, a_isActive, a_now: GUESS(low)
// Function128c360, gLogChannel_20d5044, Function128c380, Owner128c340, Function128c340, Obj131a540, Function131a540, Function128c1a0, Obj131a580, Function131a580, bnet, Callback, EmptyReply1302780, InlineReplyText, Params, Base, Function, ICopyableCallable, OperationProxy1306ce0, NotificationSession1306ce0, CallbackQueue1306ce0, IsConnected: from the included headers, labelled there
#pragma once

#include "FreeFunction_1258680.h"
#include "FreeFunction_1306ce0.h"
#include "Obj131a540.h"
#include "Obj131a580.h"

#include <atomic>
#include <cstdint>
#include <memory>

// A number of seconds and a point in time by the steady clock. guess: std::chrono::seconds and std::chrono::steady_clock::time_point; the
// checks of the project do not admit their header. The merged Seconds1448790 and TimePoint1448790 (FreeFunction_1448790.h) are such types too, but
// have no comparison, and with their conversion by templates the two functions that use these types compile to another order of the same steps.
struct Seconds13880c0
{
    std::int64_t count;  // 00
};

// A point in time, in nanoseconds.
struct SteadyTime13880c0
{
    static constexpr std::int64_t kPerSecond = 1000000000;

    explicit SteadyTime13880c0(std::int64_t a_nanoseconds) : nanoseconds(a_nanoseconds) {}

    // Returns the time a number of seconds later.
    SteadyTime13880c0 operator+(const Seconds13880c0& a_seconds) const { return SteadyTime13880c0(nanoseconds + a_seconds.count * kPerSecond); }

    // Whether this time is not before the other one.
    bool operator>=(const SteadyTime13880c0& a_other) const { return nanoseconds >= a_other.nanoseconds; }

    std::int64_t nanoseconds;  // 00
};

extern "C" Seconds13880c0 gHeartbeatPeriod_20d6048;  // data at 0x20d6048
extern const char         g_text1afe238[];           // data at 0x1afe238, the message about the attempt

constexpr std::int32_t  kLogLevel13880c0 = 1;
constexpr std::uint64_t kSendContext13880c0 = static_cast<std::uint64_t>(-3);

// As LogLanguageChange1306ce0 of the merged FreeFunction_1306ce0.h, for another channel and message.
inline void LogHeartbeat13880c0()
{
    if (!Function128c360(gLogChannel_20d5044, kLogLevel13880c0)) {
        if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5044)) <= kLogLevel13880c0) {
            Obj131a540::Function131a540(kLogLevel13880c0, g_text1afe238);
        }
        if (Function128c1a0(kLogLevel13880c0, gLogChannel_20d5044)) {
            Obj131a580::Function131a580(kLogLevel13880c0, g_text1afe238);
        }
    }
}

using HeartbeatCallback13880c0 = bnet::Callback<bnet::EmptyReply1302780, bnet::InlineReplyText<0x200>>;

// Receives the reply to a heartbeat.
struct HeartbeatReply13880c0
{
    void operator()(HeartbeatCallback13880c0::Params a_params);  // declared only

    // Destroys the wrapper of a reply in the storage of its function object. The merged VirtualTail1388500 has this function with a
    // parameter of its own class; the callback asks for this one.
    static void Destroy(HeartbeatCallback13880c0::Base::Function::ICopyableCallable* a_callable);  // callee at 0x1388500, declared only

    std::atomic<bool>* isActive;  // 00
};

// guess: a heartbeat that was sent. The merged Obj12ed930 is the same object as four plain numbers, without the destructor that the caller needs.
class SentHeartbeat13880c0 : public OperationProxy1306ce0
{
public:
    // guess: that this is the question.
    bool IsValid() const;  // callee at 0x12ed930
};

// The merged Function138a500 has untyped pointers for the context, the queue and the callback, and one for the place of its result.
SentHeartbeat13880c0 SendHeartbeat_138a500(std::shared_ptr<NotificationSession1306ce0> a_session, std::uint64_t a_context, CallbackQueue1306ce0 a_queue,
                                           const HeartbeatCallback13880c0& a_callback);  // callee at 0x138a500

// guess: the connection of the session, and that the number it gives is the time of its last heartbeat. The merged Connection_1308a40 is only
// declared, and the merged Function1395c10 is this getter with an untyped pointer as its result.
class HeartbeatConnection13880c0
{
public:
    SteadyTime13880c0 GetLastTime() const;  // callee at 0x1395c10
};

// Compared as Owner1308a40::Function1308a40, a member of a stand-in copied from a twin, with an unrelated result type; other merged headers declare it
// for callers with types of their own, as here.
HeartbeatConnection13880c0* GetConnection13880c0(NotificationSession1306ce0* a_session);  // callee at 0x1308a40

// The merged Object1385f00_13877d0.h declares this function with a volatile flag, a class of its own for the session and a plain number for the time.
void SendHeartbeat13880c0(std::atomic<bool>& a_isActive, std::shared_ptr<NotificationSession1306ce0> a_session, SteadyTime13880c0 a_now);  // compared: 0x13880c0
