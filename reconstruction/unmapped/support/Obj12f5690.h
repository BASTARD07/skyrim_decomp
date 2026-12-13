// Source exposure: binary-analysis (the pinned image listing).
// Code origin: templated copy of matched 0x130d7c0 (reconstruction/unmapped/support/Obj130d7c0.h and .cpp), adapted to this instance. Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// Obj12f5690, Member12f5690, member, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Member12f5690
{
public:
    Member12f5690();  // Called by the emission helper.
    ~Member12f5690();  // Called by the owner's destructor.

    std::uint8_t unk00[1752];  // 00
};

class Obj12f5690
{
public:
    Obj12f5690();  // Emission helper, not compared.
    // Defaulted so the compiler generates the member cleanup (cookbook 0x1290ca0).
    // Only the scalar deleting destructor is compared.
    virtual ~Obj12f5690() = default;

    Member12f5690 member;  // 8
};
static_assert(sizeof(Obj12f5690) == 0x6e0, "the deleting destructor frees 0x6e0 bytes");
