// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner10eb8d0, BaseObject10eb8d0, Pool10eb8d0, Pool10eb8d0Small, Release, list, unk08, small, large: GUESS(low) STANDIN; only what the code uses is declared
// Obj10eb7f0, Obj10eb860, Clear: GUESS(low) STANDIN; declared in the included headers, the list types of the matched units for 0x10eb7f0 and 0x10eb860
#pragma once
#include <cstdint>

#include "Obj10eb7f0.h"
#include "Obj10eb860.h"

// Polymorphic base that only holds the table pointer.
struct BaseObject10eb8d0
{
    // Has nothing of its own to clean up.
    virtual ~BaseObject10eb8d0() {}
};

// Member at offset 0x28: releases its entries, then clears its list.
struct Pool10eb8d0
{
    // Releases the entries, then empties the list.
    ~Pool10eb8d0()
    {
        Release();
        list.Clear();
    }

    // Called but not reconstructed here (0x10ebfc0).
    void Release();

    Obj10eb7f0 list;  // 00
};

// Member at offset 0x10: releases its entries, then clears its list.
struct Pool10eb8d0Small
{
    // Releases the entries, then empties the list.
    ~Pool10eb8d0Small()
    {
        Release();
        list.Clear();
    }

    // Called but not reconstructed here (0x10ec050).
    void Release();

    Obj10eb860    list;      // 00
    std::uint64_t unk08[2];  // 08
};

class Owner10eb8d0 : public BaseObject10eb8d0
{
public:
    // The pools and the base clean up after themselves.
    ~Owner10eb8d0() override;

    std::uint64_t     unk08;  // 08
    Pool10eb8d0Small  small;  // 10
    Pool10eb8d0       large;  // 28
};