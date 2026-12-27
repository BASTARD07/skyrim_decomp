// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing, adapted from 0x1364bf0 (unmapped/support/MediaUploadInitiateRequest_1364bf0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0x134bcf0 MediaUploadStatusRequest_134bcf0::Read
// CI hash: 0x134bcf0 ?Read@MediaUploadStatusRequest_134bcf0@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// Adapted bodies: MediaUploadStatusRequest_134bcf0::Read, from 0x1364bf0 (MediaUploadInitiateRequest_1364bf0::Read).
#include "MediaUploadStatusRequest_134bcf0.h"

// Reads the reply: takes the value out of it, or reports what went wrong.
FinishedResponse MediaUploadStatusRequest_134bcf0::Read(ServiceReply& a_reply)
{
    Function134c0c0(a_reply);
    const std::uint64_t result = Function133fbb0(a_reply.unk0C, a_reply.unk10, a_reply.bodyLength);
    if (a_reply.IsError()) {
        return Fail(result);
    }
    JsonState state;
    JsonMessage message;
    void* json;
    if (FindJson_13e6bd0(HttpResponse_GetData(a_reply.AsHttpResponse()), Text_1aed598, &json) != 0) {
        SetResponseText(Text_1af24c0);
        LogError(Text_1af24e0);
        return Fail(kMissingError);
    }
    MediaUploadStatus_134bcf0 value = MediaUploadStatus_134bcf0();
    ConvertMediaUploadStatus_13fe710(json, &value, &state, message.Get());
    if (state.code != 0) {
        SetResponseText(message.text);
        return Fail(state.code);
    }
    SetValue(std::move(value));
    response->params.result = 0;
    return TakeResponse();
}
