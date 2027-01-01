// Source exposure: mixed (the pinned image listing and the project declarations of document requests and callbacks).
// Code origin: original reconstruction using the existing document request classes.
// SPDX-License-Identifier: CC0-1.0
// DocumentRequestBase, ReplyCallback, RequestSettings, PathSettings, Reply, Url, a_settings, a_callback, callback, unk23038, host, port, method, url, a_host, a_port, a_path, a_method, a_flag1, a_flag2, a_flag3, ServiceRequestBase_13d3800, SetHeader, AddHeaders, HideRequestValue, HideRequestList, HideResponseValue, HideResponseList: from DocumentRequest_1377f50.h, labelled there
// bnet::UniquePtr: EXE_RTTI; from UniquePtr.h, labelled there
// bnet_std::void_t: EXE_RTTI; from Callback.h, labelled there
// gText1af2028, gText1b0d650, ServiceRequest, text, VisitFieldNames, GetUrlText: from the included headers, labelled there
#pragma once

#include "unmapped/support/DocumentRequestBase_1376a90.h"
#include "unmapped/support/DocumentRequest_1377f50.h"

// Takes ownership of the reply callback and sets one header of the request.
template <class Reply>
inline ServiceRequest<ReplyCallback<Reply>>::ServiceRequest(const char* a_host, std::uint16_t a_port, const char* a_path, std::uint32_t a_method,
    bnet::UniquePtr<ReplyCallback<Reply>>&& a_callback, bool a_flag1, bool a_flag2, bool a_flag3) :
    ServiceRequestBase_13d3800(a_host, a_port, a_path, a_method, a_flag1, a_flag2, a_flag3),
    callback(std::move(a_callback)),
    unk23038(0)
{
    SetHeader(gText1af2028, gText1b0d650);
}
