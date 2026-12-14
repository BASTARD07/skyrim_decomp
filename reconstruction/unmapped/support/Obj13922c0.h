// Source exposure: binary-analysis (the pinned image listing).
// Code origin: templated copy of matched 0x130d7c0 (reconstruction/unmapped/support/Obj130d7c0.h and .cpp), adapted to this instance. Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// Obj13922c0, Member13922c0, member, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Member13922c0
{
public:
    Member13922c0();  // Called by the emission helper.
    ~Member13922c0();  // Called by the owner's destructor.

    std::uint8_t unk00[56];  // 00
};

class Obj13922c0
{
public:
    Obj13922c0();  // Emission helper, not compared.
    // Defaulted so the compiler generates the member cleanup (cookbook 0x1290ca0).
    // Only the scalar deleting destructor is compared.
    virtual ~Obj13922c0() = default;

    Member13922c0 member;  // 8
};
static_assert(sizeof(Obj13922c0) == 0x40, "the deleting destructor frees 0x40 bytes");
