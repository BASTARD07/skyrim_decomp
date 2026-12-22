// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner4504c0, Middle4504c0, Base4504c0, Tagged4504c0, bits, unk08: GUESS(low); placeholder names, the three-level chain is inferred from the order of the vtable stores
#pragma once

#include <cstdint>

// Value with a tag in its low bits; its destructor is not reconstructed here.
struct Tagged4504c0
{
    ~Tagged4504c0();

    std::uint64_t bits;  // 00
};

class Base4504c0
{
public:
    // Destroys the base part; nothing is left to do.
    virtual ~Base4504c0()
    {
    }
};

class Middle4504c0 : public Base4504c0
{
public:
    // Clears the two low tag bits of the tagged member, then destroys the middle part.
    virtual ~Middle4504c0()
    {
        unk08.bits &= ~static_cast<std::uint64_t>(3);
    }

    Tagged4504c0 unk08;  // 08
};

class Owner4504c0 : public Middle4504c0
{
public:
    virtual ~Owner4504c0();  // compared: 0x4504c0
};