// Source exposure: mixed (the pinned image listing and the project declarations of document requests and callbacks).
// Code origin: original reconstruction using the existing document request classes.
// SPDX-License-Identifier: CC0-1.0
// DataRequestBase<Reply>::DataRequestBase: GUESS(low); the constructor that DocumentRequest_1377f50.h declares
// DataRequestBase, its members and parameters, RequestSettings, hiddenRequestValues, hiddenRequestLists, hiddenResponseValues, hiddenResponseLists, headers, VisitFieldNames, GetUrlText: from the included headers, labelled there
#pragma once

#include "unmapped/support/DocumentRequestBase_1376a90.h"
#include "unmapped/support/DocumentRequest_1377f50.h"

// Copies the bytes, adds the supplied headers and marks the request and response fields to hide in the log.
template <class Reply>
template <class Url>
inline DataRequestBase<Reply>::DataRequestBase(RequestSettings<Url> a_settings, const std::uint8_t* a_data, std::size_t a_size, bnet::UniquePtr<ReplyCallback<Reply>>&& a_callback, bool a_flag) :
    ServiceRequestBase_13d3800(a_settings.host, a_settings.port, GetUrlText(a_settings.url), a_settings.method, a_flag,
        a_settings.hiddenRequestValues.count > 0 || a_settings.hiddenRequestLists.count > 0 || a_settings.hiddenResponseValues.count > 0 || a_settings.hiddenResponseLists.count > 0, true),
    body(a_data, a_data + a_size),
    callback(std::move(a_callback))
{
    this->AddHeaders(a_settings.headers);
    VisitFieldNames(a_settings.hiddenRequestValues, [this](const char* a_name) { this->HideRequestValue(a_name); });
    VisitFieldNames(a_settings.hiddenRequestLists, [this](const char* a_name) { this->HideRequestList(a_name); });
    VisitFieldNames(a_settings.hiddenResponseValues, [this](const char* a_name) { this->HideResponseValue(a_name); });
    VisitFieldNames(a_settings.hiddenResponseLists, [this](const char* a_name) { this->HideResponseList(a_name); });
}
