// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfc7380, Owner_fc7380, Sync_fc7380, sync, handle, release_fc7380, wait_fc7380, g_ready_fc7380, unknown: GUESS(low)
#pragma once

struct Sync_fc7380 {
    unsigned char unknown[0x58];
    void* handle;
};

struct Owner_fc7380 {
    unsigned char unknown[8];
    Sync_fc7380* sync;
};

extern int (*release_fc7380)(void*, long, long*);
extern unsigned long (*wait_fc7380)(void*, unsigned long);
extern bool g_ready_fc7380;

void Functionfc7380(Owner_fc7380* owner);
