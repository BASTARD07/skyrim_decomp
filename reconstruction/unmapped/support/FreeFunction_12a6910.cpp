// Source exposure: mixed (the executable's run-time type information; through the included headers: community headers, sibling game-code names and bodies, CrashLogger PDB names; this project's unit for 0x133d380; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: LegalDocuments12a6910::~LegalDocuments12a6910 and the shape of FinishListRequest, from ContentArray12c18c0 (unmapped/support/Target12c24e0_12c18c0.h) and FinishListRequest_133d380 (unmapped/support/FreeFunction_133d380.cpp); BSTArray::AddUnchecked, which follows BSTArray::Add of fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and stands in the included bscore/BSTArray_ce0a20.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add, through bscore/BSTArray_ce0a20.h; not opened while drafting)
// 0x12a6910 LegalAgent12a6910::FinishListRequest
#include "FreeFunction_12a6910.h"

// Hands the documents of the reply to the function of the request, sorted. guess: then drops the request.
void LegalAgent12a6910::FinishListRequest(std::uint64_t a_requestId, LegalReply12a6910* a_reply, std::uint64_t a_result, const bnet::HttpResponseInfo& a_info)
{
    LogResponse_12b1ec0(a_requestId, a_result, &a_info);
    if (BSPlatform::BSAsyncRequestBase* const base = FindRequest_12b2b60(a_requestId)) {
        if (auto* const request = dynamic_cast<BSPlatform::BSAsyncRequest<LegalCallback12a6910>*>(base)) {
            const BSPlatform::BNetResult code = LookupCode_12b4840(a_result);
            LegalDocuments12a6910        documents;
            if (a_reply && static_cast<int>(code) == 0) {
                for (const Item12b1c20* document = a_reply->begin(); document != a_reply->end(); ++document) {
                    documents.AddUnchecked(LegalDocument12a6910(*document));
                }
                documents.Sort();
            }
            if (request->callback) {
                request->callback(code, a_requestId, reinterpret_cast<const BSTArray<BSPlatform::BSLegalDocument, BSTArrayHeapAllocator>&>(documents));
            }
        }
        Forward_1257f80(client, a_requestId);
    }
}
