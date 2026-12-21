// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner9971a0, Object9971a0, object, refCount: GUESS(low) STANDIN; the owner is unknown, the held object and its count are observed
#pragma once

#include <intrin.h>

// Shared by its owners; the last one to let go deletes it through its virtual destructor.
class Object9971a0
{
public:
    virtual ~Object9971a0();  // 00

    long refCount;  // 08
};

class Owner9971a0
{
public:
    ~Owner9971a0();

    Object9971a0* object;  // 00
};
