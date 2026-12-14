// Source exposure: binary-analysis (pinned image structure and RTTI).
// Code origin: secondary-base destructor pattern adapted from matched 0x408868 and 0x152454. Generated from matched 0x152454 (bssystem/Owner152454). Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// Ownerc0430c, Primaryc0430c, Secondaryc0430c, unk08: GUESS(low) STANDIN
#pragma once
#include <cstdint>

class Primaryc0430c
{
public:
    virtual ~Primaryc0430c();
    std::uint8_t unk08[8];
};
static_assert(sizeof(Primaryc0430c) == 16, "secondary base offset");

class Secondaryc0430c
{
public:
    virtual ~Secondaryc0430c();
};

class Ownerc0430c : public Primaryc0430c, public Secondaryc0430c
{
public:
    Ownerc0430c();  // emission helper, not compared
    ~Ownerc0430c() override;  // complete destructor, declaration only here
};
