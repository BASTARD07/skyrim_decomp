// Source exposure: mixed (the pinned image listing; the declarations of the included headers, which carry their own credits).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: adapted from the merged twin 0x1354980 (unmapped/support/GetContentRequest_1354980) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ResetDraftRequest_1366280: GUESS(low); its table is the one that the constructor of ResetDraftRequest1365fc0 (bssystem/ResetDraftRequest1365fc0.h) writes; its message names UpdateContentRequest
// Convert_14015c0, Text_1af7b80, Function1350950, a_json, a_value, a_state, a_message, a_reply: GUESS(low)
// Adapted bodies: the Read body, from unmapped/support/GetContentRequest_1354980.cpp (this project, CC0-1.0)
#pragma once

#include "ContentDetails_13500f0.h"

// Fills the value in from the JSON answer. A merged unit declares this function with other parameter types.
void Convert_14015c0(void* a_json, ContentDetails_13500f0* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);  // callee at 0x14015c0, declared only

extern "C" {
extern const char Text_1af7b80[];  // the error line for a reply without the answer
}

// A request whose reply holds the details of a content.
// NOTE: original logs UpdateContentRequest in this request.
class ResetDraftRequest_1366280 : public ReplyRequest<ObjectOwner<ContentDetails_13500f0>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x1366280

    // Called first with every reply; keeps its codes and its text as the error of the response. Compared as SetError in the merged
    // FailingRequest_1350950.cpp, whose class has another response type.
    void Function1350950(ServiceReply& a_reply);  // callee at 0x1350950
};
