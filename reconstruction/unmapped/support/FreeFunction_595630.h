// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Release_595630, Request_595630, id, resource, Callback_595630, invoke, flags, Invoke_595630, Dispatcher_595630, Send_595630, Function595630, request: GUESS(low)
#pragma once

extern "C" void Release_595630(void*);

struct Request_595630 {
    int id;
    void* resource;

    inline ~Request_595630() { Release_595630(&resource); }
};

struct Callback_595630 {
    void (*invoke)();
    int flags;
};

extern "C" void Invoke_595630();
extern "C" void* Dispatcher_595630;
void Send_595630(void*, int, Callback_595630, int);

void Function595630(void*, Request_595630 request);
