// Source exposure: binary-analysis (pinned image structure and RTTI).
// Code origin: secondary-base destructor pattern adapted from matched 0x408868 and 0x152454. Generated from matched 0x152454 (bssystem/Owner152454). Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// Owner109940c, Primary109940c, Secondary109940c, unk08: GUESS(low) STANDIN
#pragma once
#include <cstdint>

class Primary109940c
{
public:
    virtual ~Primary109940c();
    std::uint8_t unk08[8];
};
static_assert(sizeof(Primary109940c) == 16, "secondary base offset");

class Secondary109940c
{
public:
    virtual ~Secondary109940c();
};

class Owner109940c : public Primary109940c, public Secondary109940c
{
public:
    Owner109940c();  // emission helper, not compared
    ~Owner109940c() override;  // complete destructor, declaration only here
};
