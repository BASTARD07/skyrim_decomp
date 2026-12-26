// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reuses FreeFunction_1320610.h and ConditionalVirtualCall.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Op_1319c00, Client_1319c00, Context_1319c00, Callback_1319c00, FailRequest_1319700, Start_1319670, GetContext_1319c00, Function1319c00, client, queues, unk0000, a_arg1, a_arg2, a_arg3, a_arg4, a_queues, a_callback, a_result, a_op: GUESS(low) STANDIN
// bnet::AsyncOperationProxy, bnet::Callback, bnet::UniquePtr, bnet_std::void_t, bnet::HttpResponseInfo, CallbackQueues, IsReady_12fce70, kNotReady, ConditionalVirtualCall, ConditionalCallAt13193b0, gGlobalAllocFn: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "../../skyrim_shared/conditions/ConditionalVirtualCall.h"
#include "FreeFunction_1320610.h"

using Callback_1319c00 = bnet::Callback<bnet_std::void_t, bnet::HttpResponseInfo>;

// Operation object of size 0x170 constructed at 0x13a4ac0.
class Op_1319c00 : public ConditionalVirtualCall
{
public:
    Op_1319c00(std::uint32_t a_arg1, std::uint32_t a_arg2, const char* a_arg3, bool a_arg4, const CallbackQueues& a_queues, bnet::UniquePtr<Callback_1319c00>&& a_callback);  // external: 0x13a4ac0

    std::uint8_t unk08[0x168];  // 08
};
static_assert(sizeof(Op_1319c00) == 0x170, "Op_1319c00 size");

// OnlineClient view adding the operation submission method at 0x1319670.
class Client_1319c00 : public OnlineClient
{
public:
    bnet::AsyncOperationProxy Start_1319670(bnet::UniquePtr<Op_1319c00>&& a_op);  // external: 0x1319670
};

// OnlineContext view exposing Client_1319c00 at +0x1A70.
struct Context_1319c00
{
    std::uint8_t    unk0000[0x1A70];  // 0000
    Client_1319c00* client;           // 1A70
};
static_assert(offsetof(Context_1319c00, client) == 0x1A70, "Context_1319c00::client offset");

Context_1319c00*          GetContext_1319c00();                                                                          // external: 0x12fc5f0
bnet::AsyncOperationProxy FailRequest_1319700(std::uint64_t a_result, bnet::UniquePtr<Callback_1319c00>&& a_callback);   // external: 0x1319700

bnet::AsyncOperationProxy Function1319c00(std::uint32_t a_arg1, std::uint32_t a_arg2, const char* a_arg3, bool a_arg4, const Callback_1319c00& a_callback);  // compared: 0x1319c00
