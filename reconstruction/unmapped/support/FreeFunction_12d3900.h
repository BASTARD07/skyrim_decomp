// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; callback and proxy types are from the included CC0-1.0 headers.
// BSPlatform::BSAsyncRequestBase, BSPlatform::BSAsyncRequest, BSPlatform::BNetResult: EXE_RTTI STANDIN; partial views.
// Function12d3900, Handler_12d3900, Payload_12d3900, GetRequest_12d3900, RemoveRequest_12d3900, GetService_12d3900, Send_12d3900, Destroy_12d3aa0, ResultCallback, kNone, callback, Destroy, unk00, context08, unk10, unk18, unk08: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "AsyncOperationProxy.h"

namespace BSPlatform {

enum BNetResult : int {
    kNone = 0
};

class BSAsyncRequestBase {
public:
    virtual ~BSAsyncRequestBase();

    std::uint8_t unk08[0x40];
};

static_assert(sizeof(BSAsyncRequestBase) == 0x48, "BSAsyncRequestBase size");

template <class Function>
class BSAsyncRequest : public BSAsyncRequestBase {
public:
    Function callback;
};

using ResultCallback = std::function<void(BNetResult, std::uint64_t)>;
static_assert(sizeof(BSAsyncRequest<ResultCallback>) == 0x88, "BSAsyncRequest size");

}  // namespace BSPlatform

struct Payload_12d3900 {
    std::uint64_t unk00;
    void* context08;
    std::uint64_t unk10;
    std::uint64_t unk18;

    void Destroy(std::uint32_t a_deleteFlags);
};

static_assert(offsetof(Payload_12d3900, context08) == 0x08, "Payload_12d3900::context08 offset");
static_assert(sizeof(Payload_12d3900) == 0x20, "Payload_12d3900 size");

struct Handler_12d3900 {
    void operator()(bnet::VoidParams&& a_params) const;
};

BSPlatform::BSAsyncRequestBase* GetRequest_12d3900(std::uint64_t a_requestId);
bool RemoveRequest_12d3900(std::uint64_t a_requestId);
Service_12e8b90** GetService_12d3900();
bnet::AsyncOperationProxy Send_12d3900(Service_12e8b90* a_service, void* a_context, const bnet::VoidCallback& a_callback);
void Destroy_12d3aa0(bnet::VoidFunction::ICopyableCallable* a_callable);

void Function12d3900(std::uint64_t a_requestId, BSPlatform::BNetResult a_result, Payload_12d3900* a_payload);
