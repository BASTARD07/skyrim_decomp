// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a service member-function dispatcher building request payload and callback arguments.
// Function5f4500, GetSystemUtility_5f4500, OnError_5f4500, OnSuccess_5f4500, OnCallback_5f4500, g_service_5f4500, g_emptyString_5f4500, SystemUtility_5f4500, Arg_5f4500, Mgr_5f4500, LocalA_5f4500, BSString_5f4500, Payload_5f4500, CallbackFn_5f4500, ICallback_5f4500, CallbackImpl_5f4500, Callback_5f4500, ServiceBaseA_5f4500, ServiceBaseB_5f4500, Service_5f4500, DispatchFn_5f4500: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0x5f4500 Function5f4500

#include "FreeFunction_5f4500.h"

// Checks online availability, builds the request payload and callback, dispatches the service call, and reports the result.
std::int64_t Function5f4500(
    Mgr_5f4500* a_self,
    std::uint32_t a_reqId,
    Arg_5f4500* a_arg,
    std::uint32_t a_flags,
    DispatchFn_5f4500 a_memberFn) {
    if (!GetSystemUtility_5f4500()->flag11F) {
        OnError_5f4500(a_self, a_reqId, a_arg, 0x30);
        return -1;
    }

    LocalA_5f4500 localA(a_arg);
    const std::int64_t result = (g_service_5f4500->*a_memberFn)(
        Payload_5f4500(localA),
        a_flags,
        Callback_5f4500(&OnCallback_5f4500));
    if (result != -1) {
        OnSuccess_5f4500(&a_self->sub08, a_reqId, a_arg, result);
    } else {
        OnError_5f4500(a_self, a_reqId, a_arg, 2);
    }
    return result;
}
