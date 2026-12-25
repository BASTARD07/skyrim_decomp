// Source exposure: mixed (the pinned image listing; declarations of unmapped/support/ServiceQueue_13485b0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Option13115a0, Reset, value, hasValue, CreateForSession13115a0: GUESS(low) STANDIN
#pragma once
#include <cstdint>
#include "ServiceQueue_13485b0.h"

// Asks the caller for a response and ties it to the session.
template <class Response>
inline ServiceHolder<Response> CreateForSession13115a0(ResponseFactory<Response>& a_factory, std::uint64_t a_sessionId)
{
    ServiceHolder<Response> result = a_factory.Create();
    result.data->sessionId = a_sessionId;
    return result;
}

// A setting that may be absent.
template <class T>
class Option13115a0
{
public:
    Option13115a0() :
        hasValue(false)
    {
    }

    Option13115a0(const Option13115a0& a_other) :
        hasValue(false)
    {
        if (a_other.hasValue)
        {
            value = a_other.value;
            hasValue = true;
        }
    }

    ~Option13115a0()
    {
        Reset();
    }

    // Destroys the value if there is one and marks it as absent, as CheckedOptional of unmapped/support/CheckedOptional.h does.
    // NOTE: original destructor of a local goes through this, although nothing reads the flag afterwards.
    void Reset()
    {
        if (hasValue)
        {
            value.~T();
            hasValue = false;
        }
    }

    T    value;     // 00
    bool hasValue;  // after the value
};
