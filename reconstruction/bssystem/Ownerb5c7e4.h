// Source exposure: binary-analysis (pinned image structure and RTTI).
// Code origin: secondary-base destructor pattern adapted from matched 0x408868 and 0x152454. Generated from matched 0x152454 (bssystem/Owner152454). Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// Ownerb5c7e4, Primaryb5c7e4, Secondaryb5c7e4, unk08: GUESS(low) STANDIN
#pragma once
#include <cstdint>

class Primaryb5c7e4
{
public:
    virtual ~Primaryb5c7e4();
    std::uint8_t unk08[8];
};
static_assert(sizeof(Primaryb5c7e4) == 16, "secondary base offset");

class Secondaryb5c7e4
{
public:
    virtual ~Secondaryb5c7e4();
};

class Ownerb5c7e4 : public Primaryb5c7e4, public Secondaryb5c7e4
{
public:
    Ownerb5c7e4();  // emission helper, not compared
    ~Ownerb5c7e4() override;  // complete destructor, declaration only here
};
