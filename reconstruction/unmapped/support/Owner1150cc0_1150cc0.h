// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x10eb8d0 (unmapped/support/Owner10eb8d0_10eb8d0): source copied, the class names, the list types and the called functions replaced.
// Owner1150cc0, BaseObject1150cc0, Pool1150cc0, Pool1150cc0Small, Release, list, unk08, small, large: GUESS(low) STANDIN; only what the code uses is declared
// Obj1150ab0, Obj1150b90, Clear: GUESS(low) STANDIN; declared in the included headers, the list types of the matched units for 0x1150ab0 and 0x1150b90
#pragma once
#include <cstdint>

#include "Obj1150ab0.h"
#include "Obj1150b90.h"

// Polymorphic base that only holds the table pointer.
struct BaseObject1150cc0
{
    // Has nothing of its own to clean up.
    virtual ~BaseObject1150cc0() {}
};

// Member at offset 0x28: releases its entries, then clears its list.
struct Pool1150cc0
{
    // Releases the entries, then empties the list.
    ~Pool1150cc0()
    {
        Release();
        list.Clear();
    }

    // Called but not reconstructed here (0x1157fb0).
    void Release();

    Obj1150ab0 list;  // 00
};

// Member at offset 0x10: releases its entries, then clears its list.
struct Pool1150cc0Small
{
    // Releases the entries, then empties the list.
    ~Pool1150cc0Small()
    {
        Release();
        list.Clear();
    }

    // Called but not reconstructed here (0x11580d0).
    void Release();

    Obj1150b90    list;      // 00
    std::uint64_t unk08[2];  // 08
};

class Owner1150cc0 : public BaseObject1150cc0
{
public:
    // The pools and the base clean up after themselves.
    ~Owner1150cc0() override;

    std::uint64_t     unk08;  // 08
    Pool1150cc0Small  small;  // 10
    Pool1150cc0       large;  // 28
};