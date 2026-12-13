// Source exposure: binary-analysis (pinned image structure and RTTI).
// Code origin: secondary-base destructor pattern adapted from matched 0x408868 and 0x152454. Generated from matched 0x152454 (bssystem/Owner152454). Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// Ownerb3db68, Primaryb3db68, Secondaryb3db68, unk08: GUESS(low) STANDIN
#pragma once
#include <cstdint>

class Primaryb3db68
{
public:
    virtual ~Primaryb3db68();
    std::uint8_t unk08[8];
};
static_assert(sizeof(Primaryb3db68) == 16, "secondary base offset");

class Secondaryb3db68
{
public:
    virtual ~Secondaryb3db68();
};

class Ownerb3db68 : public Primaryb3db68, public Secondaryb3db68
{
public:
    Ownerb3db68();  // emission helper, not compared
    ~Ownerb3db68() override;  // complete destructor, declaration only here
};
