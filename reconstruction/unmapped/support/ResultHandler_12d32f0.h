// Source exposure: mixed (this project's unit for 0x12f0020; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Response_12d32f0, Requester_12d32f0, ResultCallback_12d32f0, ResultHandler_12d32f0: GUESS(low) STANDIN
// OnResponse, shared_ptr, a_response, unk00, context, GetError_12b4840, a_error, ReportError_12d3900, a_context, a_requester, a_result, requester, move, OnFinished, callback, Function, Argument, Invoke, a_function, a_argument, forward: GUESS(low)
// Result_12d1760, response, error: from the included headers, labelled there
#pragma once

#include "Notifier12f0020.h"

#include <cstdint>
#include <memory>
#include <utility>

// What a request came back with; the type of the response is not known.
struct Response_12d32f0;

// The object that waits for the response. A partial view.
class Requester_12d32f0
{
public:
    void OnResponse(std::shared_ptr<void> a_response);  // callee at 0x12d3e60

    std::uint64_t unk00[3];  // 00
    void*         context;   // 18
};

std::int32_t GetError_12b4840(const void* a_error);                                                // callee at 0x12b4840
void         ReportError_12d3900(void* a_context, std::int32_t a_error, Requester_12d32f0* a_requester);  // callee at 0x12d3900

// guess: a small function object that passes a result on to the object that asked for it.
struct ResultCallback_12d32f0
{
    // Takes over the result, so that it is released as soon as the object is done with it.
    void operator()(Result_12d1760 a_result) const
    {
        if (const std::int32_t error = GetError_12b4840(a_result.error)) {
            ReportError_12d3900(requester->context, error, requester);
            return;
        }
        requester->OnResponse(std::move(a_result.response));
    }

    Requester_12d32f0* requester;  // 00
};

// Holds the function object for the request.
class ResultHandler_12d32f0
{
public:
    virtual ~ResultHandler_12d32f0();  // 00
    virtual void OnFinished(Result_12d1760&& a_result);  // 01, compared: 0x12d32f0

    ResultCallback_12d32f0 callback;  // 08
};
