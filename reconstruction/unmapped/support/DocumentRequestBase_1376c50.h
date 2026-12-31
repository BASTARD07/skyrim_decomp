// Source exposure: mixed (the pinned image listing and the project declarations of document requests and callbacks).
// Code origin: original reconstruction using the existing document request classes.
// SPDX-License-Identifier: CC0-1.0
// DocumentRequestBase, ReplyCallback, RequestSettings, PathSettings, Reply, Url, a_settings, a_callback, callback, unk23038, host, port, method, url, headers, lists, a_host, a_port, a_path, a_method, a_flag1, a_flag2, a_flag3, ServiceRequestBase_13d3800, SetHeader, AddHeaders, HideRequestValue, HideRequestList, HideResponseValue, HideResponseList: from DocumentRequest_1377f50.h, labelled there
// bnet::UniquePtr: EXE_RTTI; from UniquePtr.h, labelled there
// bnet_std::void_t: EXE_RTTI; from Callback.h, labelled there
// gText1af2028, gText1b0d650: from PreferenceRequest_136eb50.h, labelled there
// ServiceRequest, text: from ServiceRequest.h, labelled there
// FieldNameList, begin, end, count: from ServiceRequestBase_13d41d0.h, labelled there
// field, VisitFieldNames, a_list, a_visit, Visitor, a_name, done: GUESS(low)
#pragma once

#include "unmapped/support/PreferenceRequest_136eb50.h"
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

// Visits each name that has been added to the list.
template <class Visitor>
inline void VisitFieldNames(const FieldNameList<10>& a_list, Visitor a_visit)
{
    const auto* field = a_list.begin();
    bool done;
    do {
        done = field >= a_list.end();
        if (!done) {
            a_visit(field->text);
            ++field;
        }
    } while (!done);
}

// Adds the supplied headers and marks the request and response fields to hide in the log.
// Only for settings whose address is a path; the base class takes the path as text.
template <class Reply>
template <class Url>
inline DocumentRequestBase<Reply>::DocumentRequestBase(const RequestSettings<Url>& a_settings, bnet::UniquePtr<ReplyCallback<Reply>>&& a_callback) :
    ServiceRequest<ReplyCallback<Reply>>(a_settings.host, a_settings.port, a_settings.url, a_settings.method, std::move(a_callback), false,
        a_settings.lists[0].count > 0 || a_settings.lists[1].count > 0 || a_settings.lists[2].count > 0 || a_settings.lists[3].count > 0, true)
{
    this->AddHeaders(a_settings.headers);
    VisitFieldNames(a_settings.lists[0], [this](const char* a_name) { this->HideRequestValue(a_name); });
    VisitFieldNames(a_settings.lists[1], [this](const char* a_name) { this->HideRequestList(a_name); });
    VisitFieldNames(a_settings.lists[2], [this](const char* a_name) { this->HideResponseValue(a_name); });
    VisitFieldNames(a_settings.lists[3], [this](const char* a_name) { this->HideResponseList(a_name); });
}
