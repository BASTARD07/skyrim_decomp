// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function594e80, Token594e80, Release594e80, Request594e80, id, token, Callback594e80, function, value, Handler594e80, Dispatch594e80, manager594e80: GUESS(low)
#pragma once

struct Token594e80;
extern "C" void Release594e80(Token594e80*);

struct Token594e80
{
    void* value;
    ~Token594e80() { Release594e80(this); }
};

struct Request594e80
{
    unsigned id;
    Token594e80 token;
};

struct Callback594e80
{
    void (*function)();
    unsigned value;
};

extern "C" {
    void Handler594e80();
    extern void* manager594e80;
}
void Dispatch594e80(void*, unsigned, Callback594e80, unsigned);

void Function594e80(void*, Request594e80 request);
