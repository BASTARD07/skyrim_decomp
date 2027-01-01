// Source exposure: mixed (the pinned image listing and the project declarations of document requests and callbacks).
// Code origin: original reconstruction using the existing document request classes.
// SPDX-License-Identifier: CC0-1.0
// DocumentRequestBase, ReplyCallback, RequestSettings, PathSettings, Reply, Url, a_settings, a_callback, callback, host, port, method, url, headers, hiddenRequestValues, hiddenRequestLists, hiddenResponseValues, hiddenResponseLists, a_host, a_port, a_path, a_method, a_flag1, a_flag2, a_flag3, ServiceRequestBase_13d3800, SetHeader, AddHeaders, HideRequestValue, HideRequestList, HideResponseValue, HideResponseList: from DocumentRequest_1377f50.h, labelled there
// bnet::UniquePtr: EXE_RTTI; from UniquePtr.h, labelled there
// bnet_std::void_t: EXE_RTTI; from Callback.h, labelled there
// ServiceRequest, text: from ServiceRequest.h, labelled there
// FieldNameList, begin, end, count: from ServiceRequestBase_13d41d0.h, labelled there
// GetUrlText, a_url, field, VisitFieldNames, a_list, a_visit, Visitor, a_name, done: GUESS(low)
#pragma once

#include "unmapped/support/PreferenceRequest_136eb50.h"
#include "unmapped/support/DocumentRequest_1377f50.h"

// Returns the address of a request as text, for both ways in which the settings hold it.
inline const char* GetUrlText(const RequestUrl& a_url) { return a_url.Get(); }
inline const char* GetUrlText(const char* a_url) { return a_url; }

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

// The constructor of the ServiceRequest base is only declared here; its callees are at 0x1377380 (void_t) and 0x1377440 (SinkPointer), functions of
// their own that are merged as the constructors of HostRequest (bssystem/HostRequest_1377380.h), with a callback type of that header. DocumentRequestBase_1376c50.h has its body for the constructors with a path, which contain it.

// Adds the supplied headers and marks the request and response fields to hide in the log.
template <class Reply>
template <class Url>
inline DocumentRequestBase<Reply>::DocumentRequestBase(const RequestSettings<Url>& a_settings, bnet::UniquePtr<ReplyCallback<Reply>>&& a_callback) :
    ServiceRequest<ReplyCallback<Reply>>(a_settings.host, a_settings.port, GetUrlText(a_settings.url), a_settings.method, std::move(a_callback), false,
        a_settings.hiddenRequestValues.count > 0 || a_settings.hiddenRequestLists.count > 0 || a_settings.hiddenResponseValues.count > 0 || a_settings.hiddenResponseLists.count > 0, true)
{
    this->AddHeaders(a_settings.headers);
    VisitFieldNames(a_settings.hiddenRequestValues, [this](const char* a_name) { this->HideRequestValue(a_name); });
    VisitFieldNames(a_settings.hiddenRequestLists, [this](const char* a_name) { this->HideRequestList(a_name); });
    VisitFieldNames(a_settings.hiddenResponseValues, [this](const char* a_name) { this->HideResponseValue(a_name); });
    VisitFieldNames(a_settings.hiddenResponseLists, [this](const char* a_name) { this->HideResponseList(a_name); });
}
