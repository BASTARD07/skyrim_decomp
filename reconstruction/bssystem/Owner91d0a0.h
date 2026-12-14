// Source exposure: binary-analysis (pinned image structure and RTTI).
// Code origin: secondary-base destructor pattern adapted from matched 0x408868 and 0x152454. Generated from matched 0x152454 (bssystem/Owner152454). Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// Owner91d0a0, Primary91d0a0, Secondary91d0a0, unk08: GUESS(low) STANDIN
#pragma once
#include <cstdint>

class Primary91d0a0
{
public:
    virtual ~Primary91d0a0();
    std::uint8_t unk08[8];
};
static_assert(sizeof(Primary91d0a0) == 16, "secondary base offset");

class Secondary91d0a0
{
public:
    virtual ~Secondary91d0a0();
};

class Owner91d0a0 : public Primary91d0a0, public Secondary91d0a0
{
public:
    Owner91d0a0();  // emission helper, not compared
    ~Owner91d0a0() override;  // complete destructor, declaration only here
};
