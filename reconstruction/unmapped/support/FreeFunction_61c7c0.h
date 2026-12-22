// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function61c7c0, Message61c7c0, ~Message61c7c0, storage, Clear61c7c0, g_receiver61c7c0, g_format61c7c0, Report61c7c0, Send61c7c0: GUESS(low)
#pragma once

struct Message61c7c0;
extern "C" void Clear61c7c0(Message61c7c0* message);

struct Message61c7c0 {
    unsigned long long storage[6];

    Message61c7c0();
    ~Message61c7c0() { Clear61c7c0(this); }
};

extern void* g_receiver61c7c0;
extern const char g_format61c7c0[];
void Report61c7c0(const char* format, unsigned code);
void Send61c7c0(void* receiver, Message61c7c0* message);

bool Function61c7c0(unsigned code);
