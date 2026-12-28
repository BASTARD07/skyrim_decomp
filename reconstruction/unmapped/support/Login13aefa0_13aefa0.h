// Source exposure: mixed (the pinned image listing; the included unmapped/support/FreeFunction_1320610.h and unmapped/support/RequestJob1446840.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// Request1434a00, DeleteRequest_13aee00, DestroyHandler_13af5c0, a_request, a_handler, a_session, a_response: GUESS(low)
// Login13aefa0, Login1431f40, AuthCallback, CallbackQueues, ClientBase08, bnet, HandleReply_1434090: from unmapped/support/FreeFunction_1320610.h, labelled there
// JsonServiceRequest, ResponseHolder: from unmapped/support/RefreshSessionRequest1413ff0.h, labelled there
// LoginReplyCallback: from unmapped/support/SourcedOperation13af5d0.h, labelled there
// Session, LoginReplyHandler, MakeLoginReply, MakeLoginRequest, MakeRequestJob_13e55a0: from unmapped/support/RequestJob1446840.h, labelled there
// Adapted bodies: none.
#pragma once

#include "FreeFunction_1320610.h"
#include "RequestJob1446840.h"

// The request that this login sends.
class Request1434a00 : public JsonServiceRequest
{
public:
    Request1434a00(std::shared_ptr<Session> a_session, ResponseHolder& a_response);  // callee at 0x1434a00
    ~Request1434a00() override;  // 00
};
static_assert(sizeof(Request1434a00) == 0x23048, "Request1434a00 size");

// Destroys a request and frees it.
void DeleteRequest_13aee00(Request1434a00* a_request);  // callee at 0x13aee00

// Destroys the handler of this login in the callback that keeps it.
void DestroyHandler_13af5c0(LoginReplyHandler* a_handler);  // callee at 0x13af5c0
