// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioned5370, Contexted5370, Recorded5370, Updateed5370, prefix, flags, data, record: GUESS(low)
#pragma once

struct Recorded5370
{
    unsigned char prefix[0x20];
    unsigned flags;
};

struct Contexted5370
{
    unsigned char prefix[0x20];
    unsigned char data[0x40];
    Recorded5370* record;
};

extern "C" unsigned Updateed5370(unsigned*, void*, void*, void*, unsigned char*);

unsigned Functioned5370(Contexted5370* context, void* a, void* b, void* c);
