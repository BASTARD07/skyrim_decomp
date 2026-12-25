// Source exposure: mixed (the pinned image listing, its strings and its RTTI; unmapped/support/FreeFunction_13052c0.h, unmapped/support/FreeFunction_14261c0.h, unmapped/support/ServiceRequest.h, unmapped/support/UniquePtr.h labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SessionResponse, SessionCallback, Slot1, Slot2, Clone, Session, SessionContext, RequestOptional, RequestSetting, NewRequest, CloneForSession: GUESS(low) STANDIN
// Function1305590, Function1305850, Reset, FindSession_13050d0, IsReady_12fce70, g_noSession_3358030, client, started, stopped, value, engaged, session, text, unk000, unk078, unk080, unk0000, unk1A53, unk1A55: GUESS(low)
// Obj13052c0: from unmapped/support/FreeFunction_13052c0.h, labelled there
// FixedText, gGlobalAllocFn, ServiceRequest, ServiceRequestBase, bnet::UniquePtr: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>
#include "FreeFunction_13052c0.h"
#include "FreeFunction_14261c0.h"
#include "ServiceRequest.h"
#include "UniquePtr.h"

// A callback that has been cloned for one request. It also holds the response that the request fills in.
struct SessionResponse
{
    std::uint8_t     unk000[0x78];   // 000
    std::int64_t     unk078;         // 078
    std::uint8_t     unk080[0x230];  // 080
    FixedText<0x200> text;           // 2B0
    std::uint64_t    session;        // 4C0
};
static_assert(offsetof(SessionResponse, text) == 0x2B0, "text offset");
static_assert(offsetof(SessionResponse, session) == 0x4C0, "session offset");

// Receives the outcome of a request.
class SessionCallback
{
public:
    virtual ~SessionCallback();                              // 00
    virtual void Slot1();                                    // 01
    virtual void Slot2();                                    // 02
    virtual bnet::UniquePtr<SessionResponse> Clone() const;  // 03
};

// A session of the service. It begins with Obj13052c0, the view that main's Function13052c0 works on.
class Session : public Obj13052c0
{
public:
    const char*   Function1305590();  // what main has as the free function Function1305590, on a view of its own
    std::uint32_t Function1305850();  // what main has as the free function Function1305850, on a view of its own
};

// A value that may be absent.
template <class T>
class RequestOptional
{
public:
    // An optional with no value.
    RequestOptional() :
        engaged(false)
    {}

    // Copies the value if the other one holds one.
    RequestOptional(const RequestOptional& a_other) :
        engaged(false)
    {
        if (a_other.engaged) {
            value = a_other.value;
            engaged = true;
        }
    }

    ~RequestOptional()
    {
        Reset();
    }

    // Destroys the value, when there is one, and marks it as absent.
    void Reset()
    {
        if (engaged) {
            value.~T();
            engaged = false;
        }
    }

    T    value;    // 00
    bool engaged;  // after the value
};

// guess: the type of the setting that the requests leave out.
struct RequestSetting
{
    std::uint8_t value;  // 00
};

// The object the whole service hangs on; a_Client is the view of the client that one request function calls.
template <class Client>
struct SessionContext
{
    std::uint8_t unk0000[0x1A52];  // 0000
    std::uint8_t started;          // 1A52; IsReady_12fce70 wants it set
    std::uint8_t unk1A53;          // 1A53
    std::uint8_t stopped;          // 1A54; IsReady_12fce70 wants it clear
    std::uint8_t unk1A55[0x1B];    // 1A55
    Client*      client;           // 1A70
};

// guess: what a failed session lookup is compared with.
extern std::shared_ptr<Session> g_noSession_3358030;

bool IsReady_12fce70();

std::shared_ptr<Session> FindSession_13050d0(std::uint64_t a_session);

// Makes an object in memory from the installed allocator.
template <class T, class... Args>
inline T* NewRequest(Args&&... a_args)
{
    void* memory = gGlobalAllocFn(sizeof(T));
    return new (memory) T(std::forward<Args>(a_args)...);
}

// Clones the callback and notes the session it belongs to.
template <class Callback>
inline auto CloneForSession(const Callback& a_callback, std::uint64_t a_session) -> decltype(a_callback.Clone())
{
    auto result = a_callback.Clone();
    result->session = a_session;
    return result;
}
