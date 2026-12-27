// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing, adapted from 0x1364bf0 (unmapped/support/MediaUploadInitiateRequest_1364bf0.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0x134cec0 MediaUploadStatusRequest_134cec0::Read
// CI hash: 0x134cec0 ?Read@MediaUploadStatusRequest_134cec0@@UEAA?AV?$ObjectOwner@VBaseCallback@bnet@@@@AEAVServiceReply@@@Z
// Adapted bodies: MediaUploadStatusRequest_134cec0::Read, from 0x1364bf0 (MediaUploadInitiateRequest_1364bf0::Read).
#include "MediaUploadStatusRequest_134cec0.h"

// Reads the reply: takes the value out of it, or reports what went wrong.
FinishedResponse MediaUploadStatusRequest_134cec0::Read(ServiceReply& a_reply)
{
    Function134d290(a_reply);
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
    MediaUploadStatus_134cec0 value = MediaUploadStatus_134cec0();
    ConvertMediaUploadStatus_1400e70(json, &value, &state, message.Get());
    if (state.code != 0) {
        SetResponseText(message.text);
        return Fail(state.code);
    }
    SetValue(std::move(value));
    response->params.result = 0;
    return TakeResponse();
}
