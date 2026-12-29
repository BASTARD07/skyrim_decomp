// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names through the included headers; the pinned image listing and its exception data).
// Code origin: the refusal follows WebSocketOwner139aa40::RefuseDisconnected1397980 of unmapped/support/WebSocketOwner139aa40_1397980 of pull request 6576 at b52e8b5c36 (same contributor, CC0-1.0); offsets and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13977f0 Owner_13977f0::ReportError_13977f0
// CI hash: 0x13977f0 ?ReportError_13977f0@Owner_13977f0@@QEAA?AVAsyncOperationProxy@bnet@@PEAVCallbackQueue1435cf0@@PEBV?$Callback@Uvoid_t@bnet_std@@UErrorInfo13977f0@@@3@@Z
// Adapted bodies: the constructor of ErrorText13977f0 and the refusal, from RefusalText1397980 and RefuseDisconnected1397980 of that pull request 6576 at b52e8b5c36 (same contributor, CC0-1.0)
// proxy, refusal: GUESS(low); the other names as labelled in the header
#include "Owner_13977f0.h"

#include <utility>

// Queues a copy of the callback that carries the error of a lost connection and its text, and returns an operation that has ended with that error.
bnet::AsyncOperationProxy Owner_13977f0::ReportError_13977f0(CallbackQueue1435cf0* a_queue, const TextCallback13977f0* a_callback)
{
    bnet::AsyncOperationProxy proxy(kDisconnectedError);
    auto refusal = a_callback->Clone();
    refusal->params.requestId = proxy.number;
    refusal->params.result = kDisconnectedError;
    refusal->params.info = ErrorInfo13977f0(Text_1b00840);
    a_queue->Add(std::move(refusal));
    return proxy;
}
