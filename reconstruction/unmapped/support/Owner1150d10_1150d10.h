// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x10eb8d0 (unmapped/support/Owner10eb8d0_10eb8d0): source copied, the class names, the list types and the called functions replaced.
// Owner1150d10, BaseObject1150d10, Pool1150d10, Pool1150d10Small, Release, list, unk08, small, large: GUESS(low) STANDIN; only what the code uses is declared
// Obj1150b20, Obj1150c00, Clear: GUESS(low) STANDIN; declared in the included headers, the list types of the matched units for 0x1150b20 and 0x1150c00
#pragma once
#include <cstdint>

#include "Obj1150b20.h"
#include "Obj1150c00.h"

// Polymorphic base that only holds the table pointer.
struct BaseObject1150d10
{
    // Has nothing of its own to clean up.
    virtual ~BaseObject1150d10() {}
};

// Member at offset 0x28: releases its entries, then clears its list.
struct Pool1150d10
{
    // Releases the entries, then empties the list.
    ~Pool1150d10()
    {
        Release();
        list.Clear();
    }

    // Called but not reconstructed here (0x1158040).
    void Release();

    Obj1150b20 list;  // 00
};

// Member at offset 0x10: releases its entries, then clears its list.
struct Pool1150d10Small
{
    // Releases the entries, then empties the list.
    ~Pool1150d10Small()
    {
        Release();
        list.Clear();
    }

    // Called but not reconstructed here (0x1158160).
    void Release();

    Obj1150c00    list;      // 00
    std::uint64_t unk08[2];  // 08
};

class Owner1150d10 : public BaseObject1150d10
{
public:
    // The pools and the base clean up after themselves.
    ~Owner1150d10() override;

    std::uint64_t     unk08;  // 08
    Pool1150d10Small  small;  // 10
    Pool1150d10       large;  // 28
};