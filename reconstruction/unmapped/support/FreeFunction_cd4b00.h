// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Source_cd4b00, Methods_cd4b00, other, value, refresh, methods, Scale_cd4b00, Manager_cd4b00, Notify_cd4b00, Functioncd4b00, slot: GUESS(low)
#pragma once

struct Source_cd4b00;
struct Methods_cd4b00 {
    void (*other[4])();
    float (*value)(Source_cd4b00*);
    void (*refresh)(Source_cd4b00*);
};

struct Source_cd4b00 {
    Methods_cd4b00* methods;
};

extern "C" const float Scale_cd4b00;
extern "C" void* Manager_cd4b00();
extern "C" void Notify_cd4b00(void*, int, int, int, Source_cd4b00*);

void Functioncd4b00(Source_cd4b00** slot);
