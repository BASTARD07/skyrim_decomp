// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Ref10996e0, Methods10996e0, unknown, dispose, methods, refs, Object10996e0, ref, Slot10996e0, object, Range10996e0, slots, Function10996e0, range, start, count: GUESS(low)
#pragma once

#include <intrin.h>

struct Ref10996e0 {
    struct Methods10996e0 {
        void* unknown;
        void (*dispose)(Ref10996e0*);
    }* methods;
    long refs;
};

struct Object10996e0 {
    char unknown[16];
    Ref10996e0 ref;
};

struct Slot10996e0 {
    Object10996e0* object;

    inline ~Slot10996e0()
    {
        if (object) {
            Ref10996e0* ref = &object->ref;
// Release one shared reference atomically.
            if (_InterlockedExchangeAdd(&ref->refs, -1) == 1) {
                ref->methods->dispose(ref);
            }
        }
    }
};

struct Range10996e0 {
    void* unknown;
    Slot10996e0* slots;
};

void Function10996e0(Range10996e0* range, unsigned start, unsigned count);
