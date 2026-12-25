// Source exposure: mixed (the pinned image listing, its strings and its RTTI; unmapped/support/SessionCallback.h, unmapped/support/Obj1310840.h, unmapped/support/ServiceRequest.h, unmapped/support/UniquePtr.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// Function13111a0, Request_139d300, Unk_03, Unk_04, Client13111a0, Submit_13485b0, GetContext_12fc5f0, Fail_1310840, DeleteRequest_130f8c0: GUESS(low) STANDIN
// a_session, a_currencyId, a_callback, a_request, a_error, a_option: GUESS(low)
// Obj1310840, ServiceRequest, ServiceRequestBase, bnet::UniquePtr, SessionResponse, SessionCallback, RequestOptional, RequestSetting: declared and labelled in the included headers
// callback, option, session: GUESS(low) STANDIN; placeholder names
// Obj1310840: from unmapped/support/Obj1310840.h, labelled there
// Clone, CloneForSession, FindSession_13050d0, IsReady_12fce70, NewRequest, RequestOptional, RequestSetting, Session, SessionCallback, SessionContext, SessionResponse, client, g_noSession_3358030: from unmapped/support/SessionCallback.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>
#include "Obj1310840.h"
#include "SessionCallback.h"

// The request. Its constructor keeps the callback as the response that the request fills in.
class Request_139d300 : public ServiceRequest<SessionResponse>
{
public:
    Request_139d300(std::shared_ptr<Session> a_session, std::uint64_t a_currencyId, RequestOptional<RequestSetting> a_option,
                   bnet::UniquePtr<SessionResponse>&& a_callback);  // 0x139d300, declared only
    ~Request_139d300() override;  // 00
    void Unk_03() override;      // 03
    void Unk_04() override;      // 04
};
static_assert(sizeof(Request_139d300) == 0x23040, "Request_139d300 size");

class Client13111a0
{
public:
    Obj1310840 Submit_13485b0(bnet::UniquePtr<ServiceRequestBase>&& a_request);
};

SessionContext<Client13111a0>* GetContext_12fc5f0();

void DeleteRequest_130f8c0(Request_139d300* a_request);

// Reports a_error to the callback and returns a handle for the failed request.
// guess: Obj1310840.h, which knows no caller, has a pointer in place of the error code and a neutral type for the callback.
Obj1310840 Fail_1310840(std::uint64_t a_error, bnet::UniquePtr<SessionResponse>&& a_callback);

Obj1310840 Function13111a0(std::uint64_t a_session, std::uint64_t a_currencyId, const SessionCallback& a_callback);  // compared: 0x13111a0
