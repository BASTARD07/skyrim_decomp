// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_12fe1a0 (0x12fe1a0, CC0-1.0); the owner that holds the state is new.
// SPDX-License-Identifier: CC0-1.0
// Owner12fccb0, Function12fccb0, Slot00, unk08: GUESS(low) STANDIN; a partial view, the class and its other virtual slots are unknown
// service, workers: GUESS(low)
// Service12fe1a0, Workers12fe1a0, Listener12fe1a0, ThreadHolder1385cf0, Function1385cf0, bnet::UniquePtr: from unmapped/support/FreeFunction_12fe1a0.h and its includes, labelled there
#pragma once

#include <cstddef>

#include "FreeFunction_12fe1a0.h"

// guess: an object with virtual functions that holds a service.
class Owner12fccb0
{
public:
    virtual void Slot00();

    // Shuts the service down: waits for its two worker threads, releases them, sets the stopped flag and tells the listener.
    void Function12fccb0();  // compared: 0x12fccb0

    Service12fe1a0* unk08;  // 08
};
static_assert(offsetof(Owner12fccb0, unk08) == 0x08, "Owner12fccb0::unk08 offset");
