// Source exposure: binary-analysis (pinned image structure and RTTI).
// Code origin: secondary-base destructor pattern adapted from matched 0x408868 and 0x152454. Generated from matched 0x152454 (bssystem/Owner152454). Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// Ownerb5c7fc, Primaryb5c7fc, Secondaryb5c7fc, unk08: GUESS(low) STANDIN
#pragma once
#include <cstdint>

class Primaryb5c7fc
{
public:
    virtual ~Primaryb5c7fc();
    std::uint8_t unk08[8];
};
static_assert(sizeof(Primaryb5c7fc) == 16, "secondary base offset");

class Secondaryb5c7fc
{
public:
    virtual ~Secondaryb5c7fc();
};

class Ownerb5c7fc : public Primaryb5c7fc, public Secondaryb5c7fc
{
public:
    Ownerb5c7fc();  // emission helper, not compared
    ~Ownerb5c7fc() override;  // complete destructor, declaration only here
};
