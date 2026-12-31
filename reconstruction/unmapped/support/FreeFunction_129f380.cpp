// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through BSAsyncRequest.h and UniquePtr.h).
// Code origin: original reconstruction from the pinned image listing; callback and request layout follow unmapped/support/Callback.h, FreeFunction_12a06c0.h, and FreeFunction_12c6070.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x129f380 PurchaseAgent_129f380::Function129f380
// Adapted bodies: none.
#include "FreeFunction_129f380.h"

// Starts an asynchronous wallet purchase request and registers it when the client is ready.
PurchaseResultHandle_129f380 PurchaseAgent_129f380::Function129f380(
    const PurchaseInfo_129f380* a_info,
    std::uint64_t               a_arg4,
    PurchaseResultCb_129f380&&  a_callback)
{
    if (!client->IsReady()) {
        return PurchaseResultHandle_129f380(static_cast<BSPlatform::BNetResult>(5));
    }

    PurchaseParams_129f380 params;
    params.unk00 = 0;
    params.str10 = a_info->str10 ? a_info->str10 : g_empty_129f380;
    params.str20 = a_info->str20 ? a_info->str20 : g_empty_129f380;
    params.str00 = a_info->str00 ? a_info->str00 : g_empty_129f380;
    params.unk20 = a_arg4;

    bnet::AsyncOperationProxy proxy = SendPurchase_129f380(
        *GetWalletService_129f380(),
        params,
        PurchaseCallback_129f380(PurchaseHandler_129f380{ this, std::move(a_callback) }, &Destroy_12a30f0));

    const std::uint64_t number = proxy.number;
    if (number != kInvalidRequest_129f380) {
        BSPlatform::RegisterRequest(number, new BSAsyncRequest_129f380(proxy, nullptr));
        BSPlatform::NameRequest(number, g_requestName_129f380);
    }

    return PurchaseResultHandle_129f380(number);
}
