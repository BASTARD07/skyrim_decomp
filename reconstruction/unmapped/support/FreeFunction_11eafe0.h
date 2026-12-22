// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11eafe0, Object_11eafe0, Array_11eafe0, references, flags, entries, local, array, start, count, current, object, index: GUESS(low)
#pragma once

struct Object_11eafe0
{
    virtual ~Object_11eafe0();
    long references;
};

struct Array_11eafe0
{
    int flags;
    union {
        Object_11eafe0** entries;
        Object_11eafe0* local[1];
    };
};

void Function11eafe0(Array_11eafe0* array, unsigned start, unsigned count);
