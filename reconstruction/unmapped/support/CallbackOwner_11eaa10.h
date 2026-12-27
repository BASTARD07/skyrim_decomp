// Source exposure: mixed (this project's unit for 0x3a5e40; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// CallbackOwner_11eaa10: GUESS(low) STANDIN
// GetCallback, BSTSmartPointer, REFREventCallbacks, IEventCallback, a_out, unk00, callback, static_assert, offsetof, held, ptr: GUESS(low)
#pragma once

#include "bsscript/ConcreteEventCallbackFactory_3a5e40.h"

#include <cstddef>
#include <cstdint>

// An object that shares a callback with others. A partial view.
class CallbackOwner_11eaa10
{
public:
    bool GetCallback(BSTSmartPointer<REFREventCallbacks::IEventCallback>& a_out) const;  // compared: 0x11eaa10

    std::uint64_t                       unk00[5];  // 00
    REFREventCallbacks::IEventCallback* callback;  // 28
};
static_assert(offsetof(CallbackOwner_11eaa10, callback) == 0x28, "callback offset");
