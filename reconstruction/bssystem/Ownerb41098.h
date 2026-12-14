// Source exposure: binary-analysis (pinned image structure and RTTI).
// Code origin: secondary-base destructor pattern adapted from matched 0x408868 and 0x152454. Generated from matched 0x152454 (bssystem/Owner152454). Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// Ownerb41098, Primaryb41098, Secondaryb41098, unk08: GUESS(low) STANDIN
#pragma once
#include <cstdint>

class Primaryb41098
{
public:
    virtual ~Primaryb41098();
    std::uint8_t unk08[8];
};
static_assert(sizeof(Primaryb41098) == 16, "secondary base offset");

class Secondaryb41098
{
public:
    virtual ~Secondaryb41098();
};

class Ownerb41098 : public Primaryb41098, public Secondaryb41098
{
public:
    Ownerb41098();  // emission helper, not compared
    ~Ownerb41098() override;  // complete destructor, declaration only here
};
