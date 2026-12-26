// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; BSPlatform::BSUserContentCollection layout adapted from unmapped/support/BSUserContent.h with default constructor declared.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x133a270 Handler_133a270::Invoke
// Adapted bodies: none
#include "FreeFunction_133a270.h"

// Translates the result, populates the collection on success, invokes the request callback, and releases the request.
inline void Handler_133a270::Dispatch(Params_133a270 a_params) const
{
    const BSPlatform::BNetResult err = ConvertResult_133a270(a_params.result);
    const std::uint64_t          requestId = a_params.requestId;
    Response_133a270*            response = a_params.response.Get();
    LogResult_133a270(requestId, a_params.result, &a_params.info);

    BSPlatform::BSAsyncRequestBase* baseRequest = FindRequest_133a270(requestId);
    if (baseRequest != nullptr) {
        if (auto* derivedRequest = dynamic_cast<BSPlatform::BSAsyncRequest<CollectionCallback_133a270>*>(baseRequest)) {
            BSPlatform::BSUserContentCollection collection;
            if (response != nullptr && static_cast<int>(err) == 0) {
                PopulateCollection_133a270(&collection, response);
            }
            if (derivedRequest->callback) {
                derivedRequest->callback(err, requestId, collection);
            }
        }
        ReleaseRequest_133a270(requestId);
    }
}

// Moves the callback parameters by value into the request completion handler.
void Handler_133a270::Invoke(Params_133a270&& a_params)
{
    Dispatch(std::move(a_params));
}
