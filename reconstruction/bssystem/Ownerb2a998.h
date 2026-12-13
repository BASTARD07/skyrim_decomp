// Source exposure: binary-analysis (pinned image structure and RTTI).
// Code origin: secondary-base destructor pattern adapted from matched 0x408868 and 0x152454. Generated from matched 0x152454 (bssystem/Owner152454). Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// Ownerb2a998, Primaryb2a998, Secondaryb2a998, unk08: GUESS(low) STANDIN
#pragma once
#include <cstdint>

class Primaryb2a998
{
public:
    virtual ~Primaryb2a998();
    std::uint8_t unk08[8];
};
static_assert(sizeof(Primaryb2a998) == 16, "secondary base offset");

class Secondaryb2a998
{
public:
    virtual ~Secondaryb2a998();
};

class Ownerb2a998 : public Primaryb2a998, public Secondaryb2a998
{
public:
    Ownerb2a998();  // emission helper, not compared
    ~Ownerb2a998() override;  // complete destructor, declaration only here
};
