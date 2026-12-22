// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function91f150, Argument91f150, Range91f150, Owner91f150, Request91f150, unknown, reserved, number, count, range, owner, arguments, Select91f150, Refresh91f150, Notify91f150: GUESS(low)
#pragma once

struct Argument91f150 {
    unsigned char unknown[16];
    double number;
};

struct Range91f150 {
    unsigned char unknown[16];
    unsigned count;
};

struct Owner91f150 {
    unsigned char unknown[256];
    Range91f150 range;
};

struct Request91f150 {
    unsigned char unknown[24];
    Owner91f150* owner;
    void* reserved;
    Argument91f150* arguments;
    unsigned count;
};

void Select91f150(Owner91f150* owner, unsigned index);
void Refresh91f150(Owner91f150* owner);
void Notify91f150(Owner91f150* owner, Range91f150* range, bool enabled);

void Function91f150(const Request91f150* request);
