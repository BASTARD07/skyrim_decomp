// Source exposure: binary-analysis (the pinned image listing).
// Code origin: templated copy of matched 0x130d7c0 (reconstruction/unmapped/support/Obj130d7c0.h and .cpp), adapted to this instance. Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// Obj1338940, Member1338940, member, unk08, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Member1338940
{
public:
    Member1338940();  // Called by the emission helper.
    ~Member1338940();  // Called by the owner's destructor.

    std::uint8_t unk00[16];  // 00
};

class Obj1338940
{
public:
    Obj1338940();  // Emission helper, not compared.
    // Defaulted so the compiler generates the member cleanup (cookbook 0x1290ca0).
    // Only the scalar deleting destructor is compared.
    virtual ~Obj1338940() = default;

    std::uint64_t unk08;   // 08
    Member1338940 member;  // 10
};
static_assert(sizeof(Obj1338940) == 0x20, "the deleting destructor frees 0x20 bytes");
