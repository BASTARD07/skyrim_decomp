// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x824a00 Function824a00
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "FreeFunction_824a00.h"

// Resolves the target actor from a_ctx and evaluates Compute_824a00 on the first item, or returns 0.0f if empty.
float Function824a00(Context_824a00* a_ctx)
{
    if (a_ctx->count18 != 0) {
        Item_824a00** items = a_ctx->items08;
        ActorResolver_824a00 resolver(a_ctx->owner00->GetActorRef());
        Item_824a00* first = items[0];
        void* extra = nullptr;
        if (first->GetType() == 2) {
            extra = first->field30;
        }
        void* const form = items[0]->field10;
        return Compute_824a00(resolver.resolved, form, extra);
    }
    return 0.0f;
}
