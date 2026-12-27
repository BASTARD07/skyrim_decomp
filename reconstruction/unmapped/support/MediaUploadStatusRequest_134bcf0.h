// Source exposure: mixed (the pinned image listing; the declarations of the included ReplyRequest.h, TextRecord126d710.h and SessionUpgradeRequest_1415180.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing, adapted from 0x1364bf0 (unmapped/support/MediaUploadInitiateRequest_1364bf0.cpp).
// MediaUploadStatusRequest_134bcf0: OBSERVED; the message that the function logs names the request MediaUploadStatusRequest
// ConvertMediaUploadStatus_13fe710, MediaUploadStatus_134bcf0, record, status, Function134c0c0, Text_1af24e0: GUESS(low) STANDIN; original names are unknown
// TextRecord126d710: from unmapped/buffers/TextRecord126d710.h, labelled there
// Text_1aed598, Text_1af24c0: from unmapped/support/SessionUpgradeRequest_1415180.h, labelled there
// Read, a_reply, a_json, a_value, a_state, a_message, json, message, result, state, value: GUESS(low)
// Fail, TakeResponse, SetValue, SetResponseText, LogError, Function133fbb0, AsHttpResponse, FinishedResponse, Get, IsError, JsonMessage, JsonState, ReplyRequest, ServiceReply, bodyLength, text: from unmapped/support/ReplyRequest.h, labelled there
// Adapted bodies: MediaUploadStatusRequest_134bcf0::Read, from 0x1364bf0 (MediaUploadInitiateRequest_1364bf0::Read).
// a_other: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReplyRequest.h"
#include "SessionUpgradeRequest_1415180.h"
#include "../buffers/TextRecord126d710.h"

// noinline: the target calls this instance out of line, at 0x134b6e0.
template <>
// noexcept: the unwind data of 0x134b6e0 has a terminate state.
ServiceText<0x28>& ServiceText<0x28>::operator=(ServiceText<0x28>&& a_other) noexcept;  // callee at 0x134b6e0

// What the service answers about an upload: a record and one more text. guess: the text is the state.
class MediaUploadStatus_134bcf0
{
public:
    // Starts empty.
    // noinline: the target calls this constructor out of line, at 0x134b500.
    __declspec(noinline) MediaUploadStatus_134bcf0() = default;

    TextRecord126d710 record;  // 000
    ServiceText<0x28> status;  // 5A8
};
static_assert(sizeof(MediaUploadStatus_134bcf0) == 0x5F0, "MediaUploadStatus_134bcf0 size");

// Fills the value in from the JSON answer.
void ConvertMediaUploadStatus_13fe710(void* a_json, MediaUploadStatus_134bcf0* a_value, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

extern "C" {
extern const char Text_1af24e0[];  // the error line for a reply without the answer
}

// A request that asks how an upload of a media file stands.
class MediaUploadStatusRequest_134bcf0 : public ReplyRequest<MediaUploadStatus_134bcf0>
{
public:
    FinishedResponse Read(ServiceReply& a_reply) override;  // 03, compared: 0x134bcf0

    // Called first with every reply. guess: it writes it to the log.
    void Function134c0c0(ServiceReply& a_reply);
};
