// Source exposure: mixed (the pinned image listing; run-time type information through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Request1395090, unk00, unk28, unk30, SessionStarter1395090, GetOwner, owner, request, unk10, stopped, busy, unk1A, session, Start, StartSession1395090, StoreSession1395090: GUESS(low) STANDIN; the object is the one that the merged Operation1394170.h calls Operation1394170, declared again because that view has no place for the session
// a_session, a_request, a_first, a_second, a_third, a_fourth, a_target, a_value, current: GUESS(low)
// SharedObject_138fe30, Allocator_138fe30, bnet::AsyncOperationProxy: from the included headers, labelled there
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>

#include "SharedObject_138fe30.h"

// What the caller wants to have started; only the two values that are handed on are known.
struct Request1395090
{
    std::uint8_t  unk00[0x28];  // 00
    std::uint64_t unk28;        // 28
    std::uint64_t unk30;        // 30
};

// Replaces a session that other threads may be reading. The merged FreeFunction_138ff90.h declares the same callee for an unnamed element type.
void StoreSession1395090(std::shared_ptr<SharedObject_138fe30>* a_target, std::shared_ptr<SharedObject_138fe30> a_value);  // callee at 0x138ff90, declared only

// A session that can be started.
class Session1395090 : public SharedObject_138fe30
{
public:
    // Starts the work of a request and returns what stands for it.
    bnet::AsyncOperationProxy Start(const Request1395090& a_request, std::uint64_t a_first, std::uint64_t a_second, std::uint64_t a_third,
        std::uint64_t a_fourth);  // callee at 0x1394380, declared only
};

// Keeps one session and starts requests in it.
class SessionStarter1395090
{
public:
    bnet::AsyncOperationProxy Dispatch(std::uint64_t a_third, std::uint64_t a_fourth);  // compared: 0x1395090

    // The object that the sessions are made for.
    void* GetOwner() const { return owner; }

    void*                                 owner;      // 00
    Request1395090*                       request;    // 08
    std::uint64_t                         unk10;      // 10
    std::atomic<bool>                     stopped;    // 18
    std::atomic<bool>                     busy;       // 19
    std::uint8_t                          unk1A[6];   // 1A
    std::shared_ptr<SharedObject_138fe30> session;    // 20
};
static_assert(offsetof(SessionStarter1395090, session) == 0x20, "SessionStarter1395090::session offset");
