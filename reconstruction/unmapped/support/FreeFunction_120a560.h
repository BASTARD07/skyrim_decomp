// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function120a560, Entry120a560, List120a560, unknown, mode, storage, local, heap, count: GUESS(low)
#pragma once

struct Entry120a560
{
    unsigned char unknown[56];
};

struct List120a560
{
    unsigned long long unknown;
    int mode;
    union
    {
        Entry120a560 local[2];
        Entry120a560* heap;
    } storage;
    unsigned count;
};

int Function120a560(const List120a560* list, const Entry120a560* entry);
