// Source exposure: binary-analysis (the pinned image listing).
// Code origin: templated copy of matched 0x130d7c0 (reconstruction/unmapped/support/Obj130d7c0.h and .cpp), adapted to this instance. Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// Obj13927e0, Member13927e0, member, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Member13927e0
{
public:
    Member13927e0();  // Called by the emission helper.
    ~Member13927e0();  // Called by the owner's destructor.

    std::uint8_t unk00[56];  // 00
};

class Obj13927e0
{
public:
    Obj13927e0();  // Emission helper, not compared.
    // Defaulted so the compiler generates the member cleanup (cookbook 0x1290ca0).
    // Only the scalar deleting destructor is compared.
    virtual ~Obj13927e0() = default;

    Member13927e0 member;  // 8
};
static_assert(sizeof(Obj13927e0) == 0x40, "the deleting destructor frees 0x40 bytes");
