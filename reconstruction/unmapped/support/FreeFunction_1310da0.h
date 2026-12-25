// Source exposure: mixed (the pinned image listing, its strings and its RTTI; declarations of unmapped/support/Option13115a0.h and unmapped/support/ServiceQueue_13485b0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Function1310da0, Response1310840, Operation139d100: GUESS(low) STANDIN
// a_externalId, g_noSession3358030: GUESS(low)
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// CreateForSession13115a0, Option13115a0: from unmapped/support/Option13115a0.h, labelled there
// kNoSession, kNotReady, queue, Create, FindSession13050d0, GetServiceState12fc5f0, IsServiceReady12fce70, MakeOperation, Post13485b0, ResponseFactory, ServiceError, ServiceHolder, ServiceOperation, ServiceResult, ServiceSession: from unmapped/support/ServiceQueue_13485b0.h, labelled there
// unk000, sessionId, unk00008, a_error, a_response, a_session, a_option, a_operation, a_sessionId, a_factory: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <memory>
#include "Option13115a0.h"
#include "ServiceQueue_13485b0.h"

// The response of this request; its failure is reported by 0x1310840.
struct Response1310840
{
    static ServiceResult Fail(ServiceError a_error, ServiceHolder<Response1310840>&& a_response);  // 0x1310840

    std::uint8_t  unk000[0x4C0];  // 000
    std::uint64_t sessionId;      // 4C0
};
static_assert(offsetof(Response1310840, sessionId) == 0x4C0, "Response1310840::sessionId offset");

// The queued operation of this request.
class Operation139d100 : public ServiceOperation
{
public:
    Operation139d100(std::shared_ptr<ServiceSession> a_session, const char* a_externalId, Option13115a0<std::uint8_t> a_option, ServiceHolder<Response1310840>&& a_response);  // 0x139d100

    static void Destroy(void* a_operation);  // 0x130f8c0

    std::uint8_t unk00008[0x23038];  // 00008
};

// guess: what a failed session lookup is compared with.
extern std::shared_ptr<ServiceSession> g_noSession3358030;

ServiceResult Function1310da0(std::uint64_t a_sessionId, const char* a_externalId, ResponseFactory<Response1310840>& a_factory);  // compared: 0x1310da0
