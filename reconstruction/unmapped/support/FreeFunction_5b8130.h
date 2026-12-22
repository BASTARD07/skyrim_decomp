// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5b8130, Value_5b8130, owner, flags, IsManaged_5b8130, payload, handle, flag, Release_5b8130: GUESS(low)
#pragma once

#include <cstdint>

struct Value_5b8130 {
    void* owner;
    unsigned flags;
    union {
        void* handle;
        bool flag;
    } payload;
};

extern "C" void Release_5b8130(void*, Value_5b8130*, void*);

void Function5b8130(Value_5b8130* value, bool flag);
