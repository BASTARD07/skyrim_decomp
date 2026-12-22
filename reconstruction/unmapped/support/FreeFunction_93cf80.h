// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function93cf80, Value93cf80, owner, flags, IsManaged93cf80, payload, Release93cf80: GUESS(low)
#pragma once

struct Value93cf80
{
    void* owner;
    unsigned flags;

    bool IsManaged93cf80() const
    {
        return (flags >> 6) & 1;
    }

    void* payload;
};

extern "C" void Release93cf80(void* owner, Value93cf80* value, void* payload);

void Function93cf80(Value93cf80* value, void* payload);
