// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Buffer54e060, capacity, heap, local, size, Owner54e060, Methods54e060, unknown, step, methods, buffer, count, Clear54e060, Function54e060, owner: GUESS(low)
#pragma once

struct Buffer54e060 {
    int capacity;
    union {
        void* heap;
        char local[8];
    };
    unsigned size;
};

struct Owner54e060 {
    struct Methods54e060 {
        void* unknown[7];
        void (*step)(Owner54e060*);
    }* methods;
    char unknown[112];
    Buffer54e060 buffer;
    unsigned count;
};

extern "C" void Clear54e060(Buffer54e060* buffer);

void Function54e060(Owner54e060* owner);
