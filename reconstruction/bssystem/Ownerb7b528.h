// Source exposure: binary-analysis (pinned image structure and RTTI).
// Code origin: secondary-base destructor pattern adapted from matched 0x408868 and 0x152454. Generated from matched 0x152454 (bssystem/Owner152454). Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// Ownerb7b528, Primaryb7b528, Secondaryb7b528, unk08: GUESS(low) STANDIN
#pragma once
#include <cstdint>

class Primaryb7b528
{
public:
    virtual ~Primaryb7b528();
    std::uint8_t unk08[8];
};
static_assert(sizeof(Primaryb7b528) == 16, "secondary base offset");

class Secondaryb7b528
{
public:
    virtual ~Secondaryb7b528();
};

class Ownerb7b528 : public Primaryb7b528, public Secondaryb7b528
{
public:
    Ownerb7b528();  // emission helper, not compared
    ~Ownerb7b528() override;  // complete destructor, declaration only here
};
