// Source exposure: mixed (the pinned image listing, its strings and its RTTI; declarations of unmapped/support/Option13115a0.h, unmapped/support/ServiceQueue_13485b0.h and unmapped/support/ServiceSession.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Function12e9170, Operation1373ff0, TokenText1373ff0: GUESS(low) STANDIN
// a_token, a_sessionToken, g_noSession3356390: GUESS(low)
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// CreateForSession13115a0: from unmapped/support/Option13115a0.h, labelled there
// ServiceResult, kNoSession, kNotReady, queue, Create, Fail, FindSession13050d0, GetServiceState12fc5f0, IsServiceReady12fce70, MakeOperation, Post13485b0, Response12da290, ResponseFactory, ServiceError, ServiceHolder, ServiceOperation: from unmapped/support/ServiceQueue_13485b0.h, labelled there
// ServiceSession: from unmapped/support/ServiceSession.h, labelled there
// unk00008, a_response, a_operation, a_sessionId, a_factory: GUESS(low)
// token: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <memory>
#include "Option13115a0.h"
#include "ServiceQueue_13485b0.h"
#include "ServiceSession.h"

// The token text of this request; passed on unread.
struct TokenText1373ff0;

// The queued operation of this request.
class Operation1373ff0 : public ServiceOperation
{
public:
    Operation1373ff0(const char* a_sessionToken, const TokenText1373ff0& a_token, ServiceHolder<Response12da290>&& a_response);  // 0x1373ff0

    static void Destroy(void* a_operation);  // 0x12d7a80

    std::uint8_t unk00008[0x23038];  // 00008
};

// guess: what a failed session lookup is compared with.
extern std::shared_ptr<ServiceSession> g_noSession3356390;

ServiceResult Function12e9170(std::uint64_t a_sessionId, const TokenText1373ff0& a_token, ResponseFactory<Response12da290>& a_factory);  // compared: 0x12e9170
