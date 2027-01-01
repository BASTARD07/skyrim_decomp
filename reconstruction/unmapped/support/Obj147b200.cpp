// Source exposure: mixed (pinned image listing and shared operation headers).
// Code origin: original reconstruction using the shared callback and job declarations.
// SPDX-License-Identifier: CC0-1.0
// The included project headers give the provenance of the job bases and callback declarations.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x147b200 Obj147b200::Function147b200
// Adapted bodies: none
// CI hash: 0x147b200 ?Function147b200@Obj147b200@@QEAA?AVAsyncOperationProxy@bnet@@PEB_WGAEBQEAXAEBV?$Callback@Uvoid_t@bnet_std@@V?$InlineReplyText@$0CAA@@bnet@@@3@@Z
#include "Obj147b200.h"

// Save the caller's callback and hand the new operation to the job that owns the socket.
bnet::AsyncOperationProxy Obj147b200::Function147b200(const wchar_t* host, std::uint16_t port, void* const& queue,
    const ConnectCallback1479180& callback)
{
    return handle->Connect(host, port, queue, callback);
}
