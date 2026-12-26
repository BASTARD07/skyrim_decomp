// Source exposure: mixed (the pinned image listing; the declarations of the included headers, which carry their own credits).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: adapted from the merged twin 0x1354980 (unmapped/support/GetContentRequest_1354980) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CreateContentRequest_13500f0: OBSERVED; it logs a message that names the request
// Convert_13ff540, Text_1af3210, Function1350950, a_json, a_value, a_state, a_message, a_reply: GUESS(low)
// Adapted bodies: the Read body, from unmapped/support/GetContentRequest_1354980.cpp (this project, CC0-1.0)
#pragma once

#include "ContentDetails_13500f0.h"

// Fills the value in from the JSON answer. A merged unit declares this function with other parameter types.
void Convert_13ff540(void* a_json, ContentDetails_13500f0* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);  // callee at 0x13ff540, declared only

extern "C" {
extern const char Text_1af3210[];  // the error line for a reply without the answer
}

// A request whose reply holds the details of a content.
class CreateContentRequest_13500f0 : public ReplyRequest<ObjectOwner<ContentDetails_13500f0>>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x13500f0

    // Called first with every reply; keeps its codes and its text as the error of the response. Compared as SetError in the merged
    // FailingRequest_1350950.cpp, whose class has another response type.
    void Function1350950(ServiceReply& a_reply);  // callee at 0x1350950
};
