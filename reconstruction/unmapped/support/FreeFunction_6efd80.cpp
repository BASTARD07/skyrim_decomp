// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6efd80 Function6efd80
// Adapted bodies: none.
#include "FreeFunction_6efd80.h"

namespace {

// Resolves a reference pointer to its handle or the global null handle.
std::uint32_t ResolveRefHandle_6efd80(TESObjectREFR_6efd80* refr)
{
    if (refr && (refr->handleFlags & 0x3FFU) == 0) {
        return g_nullHandle_6efd80;
    }
    std::uint32_t handle;
    CreateRefHandle_6efd80(&handle, refr);
    return handle;
}

}  // namespace

// Checks filter criteria and dispatches an inventory event with resolved handle and item count.
void Function6efd80(FilterContext_6efd80* ctx, Form_6efd80* form, TESObjectREFR_6efd80* refr, void* extraData)
{
    if ((ctx->filterId == 0 || !MatchFilter_6efd80(form, ctx->filterId)) &&
        (ctx->filterForm == nullptr || ctx->filterForm != form)) {
        if (ctx->filterId != 0 || ctx->filterForm != nullptr) {
            return;
        }
    }

    if (GetBaseRef_6efd80(refr) != GetBaseRef_6efd80(ctx->ownerRef)) {
        return;
    }

    InventoryEvent_6efd80 eventData;
    eventData.maxCount = 0x7FFFFFFF;
    eventData.flag24 = false;
    eventData.flag25 = false;
    eventData.form = form;
    eventData.refHandle = ResolveRefHandle_6efd80(refr);
    eventData.eventType = 2;
    eventData.itemCount = 1;

    if (GetContainer_6efd80(refr) != nullptr) {
        InventoryChanges_6efd80* inv = GetInventoryChanges_6efd80(refr);
        if (inv != nullptr) {
            eventData.itemCount = GetItemCount_6efd80(inv, form);
        }
    }

    eventData.extraData = extraData;
    DispatchEvent_6efd80(&ctx->sink, &eventData);
}
