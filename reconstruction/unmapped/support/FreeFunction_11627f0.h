// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11627f0, Queue_11627f0, prefix, workers, unknown0c, lock, unknown58, event, unknown68, queued, unknown7c, active, g_enter_11627f0, g_leave_11627f0, Wait_11627f0: GUESS(low)
#pragma once

struct Queue_11627f0 {
    char prefix[8];
    int workers;
    char unknown0c[0x44];
    void* lock;
    char unknown58[8];
    void* event;
    char unknown68[0x10];
    unsigned queued;
    char unknown7c[4];
    unsigned active;
};

extern "C" {
    extern void (*g_enter_11627f0)(void*);
    extern void (*g_leave_11627f0)(void*);
    void Wait_11627f0(void*);
}

void Function11627f0(Queue_11627f0* queue);
