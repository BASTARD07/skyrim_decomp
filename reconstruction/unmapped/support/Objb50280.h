// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x14c680, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Objb50280, Baseb50280, Memberb50280, member: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Baseb50280
{
public:
    // Leaves only the vftable store of the base.
    virtual ~Baseb50280() {}
};

class Memberb50280
{
public:
    ~Memberb50280();

    std::uint64_t unk00;  // 00
};

class Objb50280 : public Baseb50280
{
public:
    ~Objb50280() override;

    std::uint8_t unk08[0x20];  // 08
    Memberb50280 member;  // 28
};
static_assert(offsetof(Objb50280, member) == 0x28, "member offset");
