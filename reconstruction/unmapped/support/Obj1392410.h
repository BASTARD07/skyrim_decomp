// Source exposure: binary-analysis (the pinned image listing).
// Code origin: templated copy of matched 0x130d7c0 (reconstruction/unmapped/support/Obj130d7c0.h and .cpp), adapted to this instance. Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// Obj1392410, Member1392410, member, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Member1392410
{
public:
    Member1392410();  // Called by the emission helper.
    ~Member1392410();  // Called by the owner's destructor.

    std::uint8_t unk00[144];  // 00
};

class Obj1392410
{
public:
    Obj1392410();  // Emission helper, not compared.
    // Defaulted so the compiler generates the member cleanup (cookbook 0x1290ca0).
    // Only the scalar deleting destructor is compared.
    virtual ~Obj1392410() = default;

    Member1392410 member;  // 8
};
static_assert(sizeof(Obj1392410) == 0x98, "the deleting destructor frees 0x98 bytes");
