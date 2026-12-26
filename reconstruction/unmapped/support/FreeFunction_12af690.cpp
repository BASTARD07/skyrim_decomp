// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12af690 Function12af690
// Adapted bodies: none
#include "FreeFunction_12af690.h"

// Copies the callback response payload onto the stack, notifies completion, dispatches to a dynamic-cast listener if present, and finishes the request.
void Function12af690(Self_12af690* a_self, const Params_12af690* a_params)
{
    Params_12af690 local;
    local.requestId00 = a_params->requestId00;
    local.result10 = a_params->result10;
    local.pair18.first00 = a_params->pair18.first00;
    local.pair18.second04 = a_params->pair18.second04;
    CopyResponse_12811d0(local.resp20, a_params->resp20);
    CopyResponse_12811d0(local.resp230, a_params->resp230);
    local.service440 = a_params->service440;

    Notify_12b1ec0(local.requestId00, local.result10, &local.pair18);
    if (BSPlatform::BSAsyncRequestBase* const base = LookupObj_12b2b60(local.requestId00)) {
        if (AsyncRequest_12af690* const derived = dynamic_cast<AsyncRequest_12af690*>(base)) {
            const std::uint32_t code = MapResult_12b4840(local.result10);
            if (derived->listener80) {
                std::uint64_t reqId = local.requestId00;
                std::uint32_t eventCode = code;
                derived->listener80->OnComplete(&eventCode, &reqId);
            }
        }
        Finish_1257f80(a_self->holder08->service00, local.requestId00);
    }
}
