// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function728620, State728620, Owner728620, unknown, count, gap, tag, state, g_event728620, Notify728620: GUESS(low)
#pragma once

struct State728620 {
    unsigned char unknown[0x2f8];
    unsigned count;
    unsigned char gap[0x36];
    unsigned char tag;
};

struct Owner728620 {
    void* unknown;
    State728620* state;
};

extern void* g_event728620;
void Notify728620(void* receiver, void* event, float delay, bool enabled, bool repeat);

void Function728620(Owner728620* owner, unsigned char tag, void* receiver);
