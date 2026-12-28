// Source exposure: mixed (the pinned image listing; the included unmapped/support/FreeFunction_1321020.h, unmapped/support/FreeFunction_1305850.h, unmapped/support/Optional1301920.h and unmapped/support/RequestJob1446840.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// Request1435330, DeleteRequest_13b1960, DestroyHandler_13b2110, a_request, a_handler, a_session, a_response, a_params, a_language: GUESS(low)
// Login13b1b40, Login1431f40, Params1321280, AuthCallback, CallbackQueues, ClientBase08, bnet, HandleReply_1434090: from unmapped/support/FreeFunction_1321020.h, labelled there
// Optional1301920, Function1305850: GUESS(low); from unmapped/support/Optional1301920.h and unmapped/support/FreeFunction_1305850.h, labelled there
// JsonServiceRequest, ResponseHolder: from unmapped/support/RefreshSessionRequest1413ff0.h, labelled there
// LoginReplyCallback: from unmapped/support/SourcedOperation13af5d0.h, labelled there
// Session, LoginReplyHandler, MakeLoginReply, MakeLoginRequest, MakeRequestJob_13e55a0: from unmapped/support/RequestJob1446840.h, labelled there
// Adapted bodies: none.
#pragma once

#include "FreeFunction_1321020.h"
#include "RequestJob1446840.h"

#include <cstdint>

#include "Optional1301920.h"

// The request that this login sends.
class Request1435330 : public JsonServiceRequest
{
public:
    Request1435330(const Params1321280& a_params, const Optional1301920<std::int32_t>& a_language, ResponseHolder& a_response);  // callee at 0x1435330
    ~Request1435330() override;  // 00
};
static_assert(sizeof(Request1435330) == 0x23048, "Request1435330 size");

// Destroys a request and frees it.
void DeleteRequest_13b1960(Request1435330* a_request);  // callee at 0x13b1960

// Destroys the handler of this login in the callback that keeps it.
void DestroyHandler_13b2110(LoginReplyHandler* a_handler);  // callee at 0x13b2110
