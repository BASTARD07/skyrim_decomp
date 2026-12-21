// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x10eb8d0 (unmapped/support/Owner10eb8d0_10eb8d0): source copied, the class names, the list types and the called functions replaced.
// Owner10f9c20, BaseObject10f9c20, Pool10f9c20, Pool10f9c20Small, Release, list, unk08, small, large: GUESS(low) STANDIN; only what the code uses is declared
// Obj10f9b40, Obj10f9bb0, Clear: GUESS(low) STANDIN; declared in the included headers, the list types of the matched units for 0x10f9b40 and 0x10f9bb0
#pragma once
#include <cstdint>

#include "Obj10f9b40.h"
#include "Obj10f9bb0.h"

// Polymorphic base that only holds the table pointer.
struct BaseObject10f9c20
{
    // Has nothing of its own to clean up.
    virtual ~BaseObject10f9c20() {}
};

// Member at offset 0x28: releases its entries, then clears its list.
struct Pool10f9c20
{
    // Releases the entries, then empties the list.
    ~Pool10f9c20()
    {
        Release();
        list.Clear();
    }

    // Called but not reconstructed here (0x1100aa0).
    void Release();

    Obj10f9b40 list;  // 00
};

// Member at offset 0x10: releases its entries, then clears its list.
struct Pool10f9c20Small
{
    // Releases the entries, then empties the list.
    ~Pool10f9c20Small()
    {
        Release();
        list.Clear();
    }

    // Called but not reconstructed here (0x1100b30).
    void Release();

    Obj10f9bb0    list;      // 00
    std::uint64_t unk08[2];  // 08
};

class Owner10f9c20 : public BaseObject10f9c20
{
public:
    // The pools and the base clean up after themselves.
    ~Owner10f9c20() override;

    std::uint64_t     unk08;  // 08
    Pool10f9c20Small  small;  // 10
    Pool10f9c20       large;  // 28
};