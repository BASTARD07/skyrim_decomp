// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x14c680, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Objbeca60, Basebeca60, Memberbeca60, member: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Basebeca60
{
public:
    // Leaves only the vftable store of the base.
    virtual ~Basebeca60() {}
};

class Memberbeca60
{
public:
    ~Memberbeca60();

    std::uint64_t unk00;  // 00
};

class Objbeca60 : public Basebeca60
{
public:
    ~Objbeca60() override;

    std::uint8_t unk08[0x8];  // 08
    Memberbeca60 member;  // 10
};
static_assert(offsetof(Objbeca60, member) == 0x10, "member offset");
