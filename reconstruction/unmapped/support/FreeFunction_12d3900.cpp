// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; callback and proxy types are from the included CC0-1.0 headers.
// BSPlatform::BSAsyncRequestBase, BSPlatform::BSAsyncRequest, BSPlatform::BNetResult: EXE_RTTI STANDIN; partial views.
// Function12d3900, Handler_12d3900, Payload_12d3900, GetRequest_12d3900, RemoveRequest_12d3900, GetService_12d3900, Send_12d3900, Destroy_12d3aa0, ResultCallback, kNone, callback, Destroy, unk00, context08, unk10, unk18, unk08: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0x12d3900 Function12d3900

#include "FreeFunction_12d3900.h"

// Completes a pending async request, dispatches a fallback void request on failure when context is present, and deletes the payload wrapper.
void Function12d3900(std::uint64_t a_requestId, BSPlatform::BNetResult a_result, Payload_12d3900* a_payload) {
    if (BSPlatform::BSAsyncRequestBase* const base = GetRequest_12d3900(a_requestId)) {
        if (auto* const req = dynamic_cast<BSPlatform::BSAsyncRequest<BSPlatform::ResultCallback>*>(base)) {
            if (req->callback) {
                req->callback(a_result, a_requestId);
            }
        }
        RemoveRequest_12d3900(a_requestId);
    }

    if (a_result != BSPlatform::kNone && a_payload->context08 != nullptr) {
        Send_12d3900(*GetService_12d3900(), a_payload->context08, bnet::VoidCallback(Handler_12d3900(), &Destroy_12d3aa0));
    }

    if (a_payload) {
        a_payload->Destroy(1u);
    }
}
