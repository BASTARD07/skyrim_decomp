// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x14c680, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Objb516b0, Baseb516b0, Memberb516b0, member: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Baseb516b0
{
public:
    // Leaves only the vftable store of the base.
    virtual ~Baseb516b0() {}
};

class Memberb516b0
{
public:
    ~Memberb516b0();

    std::uint64_t unk00;  // 00
};

class Objb516b0 : public Baseb516b0
{
public:
    ~Objb516b0() override;

    std::uint8_t unk08[0x20];  // 08
    Memberb516b0 member;  // 28
};
static_assert(offsetof(Objb516b0, member) == 0x28, "member offset");
