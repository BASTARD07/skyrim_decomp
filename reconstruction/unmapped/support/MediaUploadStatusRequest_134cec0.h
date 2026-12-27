// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h, TextRecord126d710.h and SessionUpgradeRequest_1415180.h; unmapped/support/MediaUploadStatusRequest_134bcf0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing, adapted from 0x1364bf0 (unmapped/support/MediaUploadInitiateRequest_1364bf0.cpp).
// MediaUploadStatusRequest_134cec0: OBSERVED; the message that the function logs names the request MediaUploadStatusRequest
// ConvertMediaUploadStatus_1400e70, MediaUploadStatus_134cec0, Function134d290, record, status: GUESS(low) STANDIN; original names are unknown
// TextRecord126d710, Text_1aed598, Text_1af24c0, Text_1af24e0: from unmapped/buffers/TextRecord126d710.h and unmapped/support/MediaUploadStatusRequest_134bcf0.h, labelled there
// Read, a_reply, a_json, a_value, a_state, a_message, json, message, result, state, value: GUESS(low)
// Fail, TakeResponse, SetValue, SetResponseText, LogError, Function133fbb0: from unmapped/support/ReplyRequest.h, labelled there
// Adapted bodies: MediaUploadStatusRequest_134cec0::Read, from 0x1364bf0 (MediaUploadInitiateRequest_1364bf0::Read).
#pragma once

#include <cstddef>
#include <cstdint>

#include "MediaUploadStatusRequest_134bcf0.h"

// What the service answers about an upload: a record and one more text. guess: the text is the state.
class MediaUploadStatus_134cec0
{
public:
    // Starts empty.
    // noinline: the target calls this constructor out of line, at 0x134cac0.
    __declspec(noinline) MediaUploadStatus_134cec0() = default;

    TextRecord126d710 record;  // 000
    ServiceText<0x28> status;  // 5A8
};
static_assert(sizeof(MediaUploadStatus_134cec0) == 0x5F0, "MediaUploadStatus_134cec0 size");

// Fills the value in from the JSON answer.
void ConvertMediaUploadStatus_1400e70(void* a_json, MediaUploadStatus_134cec0* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// A request that asks how an upload of a media file stands.
class MediaUploadStatusRequest_134cec0 : public ReplyRequest<MediaUploadStatus_134cec0>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x134cec0

    // Called first with every reply. guess: it writes it to the log.
    void Function134d290(ServiceReply& a_reply);
};
