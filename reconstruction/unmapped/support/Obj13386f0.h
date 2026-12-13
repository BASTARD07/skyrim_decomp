// Source exposure: binary-analysis (the pinned image listing).
// Code origin: templated copy of matched 0x130d7c0 (reconstruction/unmapped/support/Obj130d7c0.h and .cpp), adapted to this instance. Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// Obj13386f0, Member13386f0, member, unk08, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Member13386f0
{
public:
    Member13386f0();  // Called by the emission helper.
    ~Member13386f0();  // Called by the owner's destructor.

    std::uint8_t unk00[8];  // 00
};

class Obj13386f0
{
public:
    Obj13386f0();  // Emission helper, not compared.
    // Defaulted so the compiler generates the member cleanup (cookbook 0x1290ca0).
    // Only the scalar deleting destructor is compared.
    virtual ~Obj13386f0() = default;

    std::uint64_t unk08;   // 08
    Member13386f0 member;  // 10
};
static_assert(sizeof(Obj13386f0) == 0x18, "the deleting destructor frees 0x18 bytes");
