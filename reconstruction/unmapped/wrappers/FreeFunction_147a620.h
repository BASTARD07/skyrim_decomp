// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function147a620, Interface147a620: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Interface147a620
{
    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005(std::uint64_t a_value);
};

// Dispatches a virtual slot with a 64-bit constant argument.
void Function147a620(Interface147a620* a_target);
