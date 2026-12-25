// Source exposure: mixed (the pinned image listing, its strings and its RTTI; declarations of unmapped/support/Option13115a0.h, unmapped/support/ServiceQueue_13485b0.h and unmapped/support/ServiceSession.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Function1324e50, Response131f790, Operation13bc1a0: GUESS(low) STANDIN
// a_sessionToken, g_noSession3358f98: GUESS(low)
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// CreateForSession13115a0: from unmapped/support/Option13115a0.h, labelled there
// kNoSession, kNotReady, queue, Create, FindSession13050d0, GetServiceState12fc5f0, IsServiceReady12fce70, MakeOperation, Post13485b0, ResponseFactory, ServiceError, ServiceHolder, ServiceOperation, ServiceResult: from unmapped/support/ServiceQueue_13485b0.h, labelled there
// ServiceSession: from unmapped/support/ServiceSession.h, labelled there
// unk000, sessionId, unk00008, a_error, a_response, a_operation, a_sessionId, a_factory: GUESS(low)
// token: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <memory>
#include "Option13115a0.h"
#include "ServiceQueue_13485b0.h"
#include "ServiceSession.h"

// The response of this request; its failure is reported by 0x131f790.
struct Response131f790
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response131f790>&& a_response);  // 0x131f790

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};
static_assert(offsetof(Response131f790, sessionId) == 0x4C0, "Response131f790::sessionId offset");

// The queued operation of this request.
class Operation13bc1a0 : public ServiceOperation
{
public:
    Operation13bc1a0(const char* a_sessionToken, ServiceHolder<Response131f790>&& a_response);  // 0x13bc1a0

    static void Destroy(void* a_operation);  // 0x131d930

    std::uint8_t unk00008[0x23038];  // 00008
};

// guess: what a failed session lookup is compared with.
extern std::shared_ptr<ServiceSession> g_noSession3358f98;

ServiceResult Function1324e50(std::uint64_t a_sessionId, ResponseFactory<Response131f790>& a_factory);  // compared: 0x1324e50
