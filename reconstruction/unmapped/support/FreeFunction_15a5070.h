// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry15a5070, unknown, value, tail, Table15a5070, entries, count, Guard15a5070, storage, Enter15a5070, guard, Leave15a5070, Function15a5070, table, index: GUESS(low)
#pragma once

struct Entry15a5070 {
    char unknown[40];
    float value;
    char tail[12];
};

struct Table15a5070 {
    Entry15a5070* entries;
    char unknown[8];
    unsigned count;
};

struct Guard15a5070 {
    char storage[16];
};

extern "C" void Enter15a5070(Guard15a5070* guard);
extern "C" void Leave15a5070(Guard15a5070* guard);

float Function15a5070(const Table15a5070* table, unsigned index);
