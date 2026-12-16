// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x1c69a0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj3aeb90, Base3aeb90, Member3aeb90, member, Clear: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class Base3aeb90
{
public:
    virtual ~Base3aeb90();

    std::uint8_t unk08[0x20];  // 08
};

class Member3aeb90
{
public:
    ~Member3aeb90();

    std::uint64_t unk00;  // 00
};

class Obj3aeb90 : public Base3aeb90
{
public:
    ~Obj3aeb90() override;

    void Clear();

    Member3aeb90 member;  // 28
};
