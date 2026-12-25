// Source exposure: mixed (the pinned image listing, its strings and its RTTI; unmapped/support/SessionCallback.h, unmapped/support/Obj1310790.h, unmapped/support/ServiceRequest.h, unmapped/support/UniquePtr.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// Function1311a20, Request_139f530, Unk_03, Unk_04, Client1311a20, Submit_13485b0, GetContext_12fc5f0, Fail_1310790, DeleteRequest_130f880: GUESS(low) STANDIN
// a_session, a_currencyIds, CurrencyIdList1311a20, items, count, a_callback, a_request, a_error, a_option: GUESS(low)
// Obj1310790, ServiceRequest, ServiceRequestBase, bnet::UniquePtr, SessionResponse, SessionCallback, RequestOptional, RequestSetting: declared and labelled in the included headers
// callback, option, session: GUESS(low) STANDIN; placeholder names
// Obj1310790: from unmapped/support/Obj1310790.h, labelled there
// Clone, CloneForSession, FindSession_13050d0, IsReady_12fce70, NewRequest, RequestOptional, RequestSetting, Session, SessionCallback, SessionContext, SessionResponse, client, g_noSession_3358030: from unmapped/support/SessionCallback.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>
#include "Obj1310790.h"
#include "SessionCallback.h"

// A list of currency ids: the first entry and the number of entries.
struct CurrencyIdList1311a20
{
    const std::uint64_t* items;  // 00
    std::size_t          count;  // 08
};

// The request. Its constructor keeps the callback as the response that the request fills in.
class Request_139f530 : public ServiceRequest<SessionResponse>
{
public:
    Request_139f530(std::shared_ptr<Session> a_session, CurrencyIdList1311a20 a_currencyIds, RequestOptional<RequestSetting> a_option,
                   bnet::UniquePtr<SessionResponse>&& a_callback);  // 0x139f530, declared only
    ~Request_139f530() override;  // 00
    void Unk_03() override;      // 03
    void Unk_04() override;      // 04
};
static_assert(sizeof(Request_139f530) == 0x23040, "Request_139f530 size");

class Client1311a20
{
public:
    Obj1310790 Submit_13485b0(bnet::UniquePtr<ServiceRequestBase>&& a_request);
};

SessionContext<Client1311a20>* GetContext_12fc5f0();

void DeleteRequest_130f880(Request_139f530* a_request);

// Reports a_error to the callback and returns a handle for the failed request.
// guess: Obj1310790.h, which knows no caller, has a pointer in place of the error code and a neutral type for the callback.
Obj1310790 Fail_1310790(std::uint64_t a_error, bnet::UniquePtr<SessionResponse>&& a_callback);

Obj1310790 Function1311a20(std::uint64_t a_session, const CurrencyIdList1311a20& a_currencyIds, const SessionCallback& a_callback);  // compared: 0x1311a20
