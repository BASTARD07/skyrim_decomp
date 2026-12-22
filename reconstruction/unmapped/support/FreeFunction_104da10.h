// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function104da10, Context_104da10, Owner_104da10, Link_104da10, Methods_104da10, unknown, destroy, reserved, attach, methods, references, owner, link: GUESS(low)
#pragma once

#include <intrin.h>

struct Link_104da10;
struct Owner_104da10;

struct Methods_104da10
{
    void* unknown;
    void (*destroy)(Link_104da10*);
    void* reserved[35];
    void (*attach)(Link_104da10*, Owner_104da10*);
};

struct Link_104da10
{
    const Methods_104da10* methods;
    long references;
    Owner_104da10* owner;
};

struct Owner_104da10
{
    unsigned char unknown[0x40];
    Link_104da10* link;
};

struct Context_104da10
{
    unsigned char unknown[0x10];
    Owner_104da10* owner;
};

void Function104da10(Context_104da10* context);
