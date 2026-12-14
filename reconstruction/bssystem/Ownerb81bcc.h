// Source exposure: binary-analysis (pinned image structure and RTTI).
// Code origin: secondary-base destructor pattern adapted from matched 0x408868 and 0x152454. Generated from matched 0x152454 (bssystem/Owner152454). Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// Ownerb81bcc, Primaryb81bcc, Secondaryb81bcc, unk08: GUESS(low) STANDIN
#pragma once
#include <cstdint>

class Primaryb81bcc
{
public:
    virtual ~Primaryb81bcc();
    std::uint8_t unk08[8];
};
static_assert(sizeof(Primaryb81bcc) == 16, "secondary base offset");

class Secondaryb81bcc
{
public:
    virtual ~Secondaryb81bcc();
};

class Ownerb81bcc : public Primaryb81bcc, public Secondaryb81bcc
{
public:
    Ownerb81bcc();  // emission helper, not compared
    ~Ownerb81bcc() override;  // complete destructor, declaration only here
};
