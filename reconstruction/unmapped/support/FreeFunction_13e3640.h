// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13e3640, ReleaseHandle13e3640, Base13e3640, Derived13e3640, handle08, a_handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/GuardedCallbacks.h"

inline void ReleaseHandle13e3640(void* a_handle);

inline void ReleaseHandle13e3640(void* a_handle)
{
    if (CallbackGuard3356368 != 0 && CallbackSlot3356370 != nullptr) {
        CallbackSlot3356370(a_handle);
    }
}

class Base13e3640
{
public:
    virtual ~Base13e3640() {}

    void* handle08;  // 08
};
static_assert(offsetof(Base13e3640, handle08) == 0x08, "Base13e3640::handle08 offset");

class Derived13e3640 : public Base13e3640
{
public:
    ~Derived13e3640() override;  // compared: 0x13e3640
};
