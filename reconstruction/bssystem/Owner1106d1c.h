// Source exposure: binary-analysis (pinned image structure and RTTI).
// Code origin: secondary-base destructor pattern adapted from matched 0x408868 and 0x152454. Generated from matched 0x152454 (bssystem/Owner152454). Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// Owner1106d1c, Primary1106d1c, Secondary1106d1c, unk08: GUESS(low) STANDIN
#pragma once
#include <cstdint>

class Primary1106d1c
{
public:
    virtual ~Primary1106d1c();
    std::uint8_t unk08[8];
};
static_assert(sizeof(Primary1106d1c) == 16, "secondary base offset");

class Secondary1106d1c
{
public:
    virtual ~Secondary1106d1c();
};

class Owner1106d1c : public Primary1106d1c, public Secondary1106d1c
{
public:
    Owner1106d1c();  // emission helper, not compared
    ~Owner1106d1c() override;  // complete destructor, declaration only here
};
