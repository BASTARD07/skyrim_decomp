// Source exposure: mixed (the pinned image listing; the executable's run-time type information; declarations and types from bscore/BSUserContent_584ba0.h, unmapped/support/BSAsyncRequest.h, unmapped/support/FreeFunction_12b4760.h and unmapped/support/FreeFunction_13ec100.h, labelled there).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x127d790 Function127d790
// Adapted bodies: none.
#include "FreeFunction_127d790.h"

// Handles a content list reply, filtering and converting matching records into a BSUserContent array before invoking the request callback.
void Function127d790(void* a_self, CallbackParams_127d790 a_params)
{
    LogHttpResponse_127d790(a_params.requestId, a_params.error, &a_params.httpInfo);
    if (BSPlatform::BSAsyncRequestBase* const base = FindRequest_127d790(a_params.requestId)) {
        if (auto* const req = dynamic_cast<ContentRequest_127d790*>(base)) {
            const auto result = static_cast<BSPlatform::BNetResult>(MapError_127d790(a_params.error));
            OwnedContentArray_127d790 items;
            ListResponse_127d790* const resp = a_params.response.ptr;
            if (result == 0 && resp != nullptr) {
                for (const Record13ec100* it = resp->records28.begin;
                     it != resp->records28.begin + (resp->records28.end - resp->records28.begin);
                     ++it) {
                    const ItemList12b4760 itemList = MakeItemList_127d790(it->fields.itemsD58);
                    if (Function12b4760(&itemList)) {
                        items.AddUnchecked(ConvertContent_127d790(*it));
                    }
                }
            }
            if (req->callback) {
                req->callback(result, a_params.requestId, items);
            }
        }
    }
    RemoveRequest_127d790(a_params.requestId);
}
