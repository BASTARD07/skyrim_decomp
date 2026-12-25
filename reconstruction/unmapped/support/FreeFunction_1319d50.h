// Source exposure: mixed (the pinned image listing, its strings and its RTTI; unmapped/support/SessionCallback.h, unmapped/support/FreeFunction_13052c0.h, unmapped/support/Obj1319700.h, unmapped/support/UniquePtr.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// Function1319d50, Payload1319d50, RequestQueue1319d50, Request_13a4ac0, Client1319d50, PendingRequest1319d50, request, release, Submit_1319670, GetContext_12fc5f0, Fail_1319700, DeleteRequest_13193b0, g_noSession_3358f58: GUESS(low) STANDIN
// first, base, queue, callback, state, flag, done, next, unk000, a_session, a_payload, a_flag, a_callback, a_queue, a_first, a_second, a_request, a_error: GUESS(low)
// Obj13052c0, Obj1319700, SessionCallback, SessionResponse, SessionContext, bnet::UniquePtr: declared and labelled in the included headers
// a_release, second, session: GUESS(low) STANDIN; placeholder names
// Function13052c0, Obj13052c0, Obj1319700: from unmapped/support/FreeFunction_13052c0.h and unmapped/support/Obj1319700.h, labelled there
// Clone, CloneForSession, FindSession_13050d0, IsReady_12fce70, NewRequest, Session, Function1305850, SessionCallback, SessionContext, SessionResponse, client: from unmapped/support/SessionCallback.h, labelled there
#pragma once
#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>
#include "FreeFunction_13052c0.h"
#include "Obj1319700.h"
#include "SessionCallback.h"

// The data that the request sends.
class Payload1319d50;

// Where the client keeps its requests.
struct RequestQueue1319d50
{
    void* first;  // 00
};

// The request. It is built from the payload, a switch, the queue and the callback.
class Request_13a4ac0
{
public:
    Request_13a4ac0(std::uint32_t a_first, std::uint32_t a_second, const Payload1319d50& a_payload, bool a_flag,
                    RequestQueue1319d50* const& a_queue, bnet::UniquePtr<SessionResponse>&& a_callback);  // 0x13a4ac0, declared only

    std::uint8_t                     base[0x148];  // 000; the part that the base constructors fill
    RequestQueue1319d50*             queue;        // 148
    bnet::UniquePtr<SessionResponse> callback;     // 150
    std::uint32_t                    state;        // 160
    bool                             flag;         // 164
    bool                             done;         // 165
    void*                            next;         // 168
};
static_assert(sizeof(Request_13a4ac0) == 0x170, "Request_13a4ac0 size");

// Owns a new request until the client has taken it. Unlike bnet::UniquePtr its destructor only releases:
// the pointer stays as it was.
class PendingRequest1319d50
{
public:
    // Holds the request together with the function that releases it.
    PendingRequest1319d50(Request_13a4ac0* a_request, void (*a_release)(Request_13a4ac0*)) :
        request(a_request),
        release(a_release)
    {}

    // Releases the request.
    ~PendingRequest1319d50()
    {
        if (release) {
            release(request);
        }
    }

    Request_13a4ac0* request;                       // 00
    void             (*release)(Request_13a4ac0*);  // 08
};

class Client1319d50
{
public:
    Obj1319700 Submit_1319670(PendingRequest1319d50&& a_request);

    std::uint8_t        unk000[0x6B0];  // 000
    RequestQueue1319d50 queue;          // 6B0
};

// guess: what a failed session lookup is compared with.
extern std::shared_ptr<Session> g_noSession_3358f58;

SessionContext<Client1319d50>* GetContext_12fc5f0();

void DeleteRequest_13193b0(Request_13a4ac0* a_request);

// Reports a_error to the callback and returns a handle for the failed request.
// guess: Obj1319700.h, which knows no caller, has a pointer in place of the error code and a neutral type for the callback.
Obj1319700 Fail_1319700(std::uint64_t a_error, bnet::UniquePtr<SessionResponse>&& a_callback);

Obj1319700 Function1319d50(std::uint64_t a_session, const Payload1319d50& a_payload, bool a_flag, const SessionCallback& a_callback);  // compared: 0x1319d50
