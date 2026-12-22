// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function611be0, State_611be0, g_ready_611be0, g_manager_611be0, Current_611be0, Check_611be0, prefix, ready, state: GUESS(low)
#pragma once

struct State_611be0 {
    unsigned char prefix[72];
    bool ready;
};

extern bool g_ready_611be0;
extern void* g_manager_611be0;
void* Current_611be0();
bool Check_611be0(void*, void*);

bool Function611be0(State_611be0* state);
