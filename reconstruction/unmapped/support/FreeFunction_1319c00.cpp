// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reuses FreeFunction_1320610.h and ConditionalVirtualCall.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1319c00 Function1319c00
// Adapted bodies: none.
#include "FreeFunction_1319c00.h"

// Starts the operation when the service is ready, or fails the cloned callback with kNotReady.
bnet::AsyncOperationProxy Function1319c00(std::uint32_t a_arg1, std::uint32_t a_arg2, const char* a_arg3, bool a_arg4, const Callback_1319c00& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_1319700(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<Op_1319c00> op = MakeUnique<Op_1319c00>(
        reinterpret_cast<bnet::UniquePtr<Op_1319c00>::Delete>(&ConditionalCallAt13193b0),
        a_arg1, a_arg2, a_arg3, a_arg4, GetClientQueues(), a_callback.Clone());
    return GetContext_1319c00()->client->Start_1319670(std::move(op));
}
