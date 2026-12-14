// Source exposure: binary-analysis (pinned image structure and RTTI).
// Code origin: secondary-base destructor pattern adapted from matched 0x408868 and 0x152454. Generated from matched 0x152454 (bssystem/Owner152454). Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// Owner10a0528, Primary10a0528, Secondary10a0528, unk08: GUESS(low) STANDIN
#pragma once
#include <cstdint>

class Primary10a0528
{
public:
    virtual ~Primary10a0528();
    std::uint8_t unk08[96];
};
static_assert(sizeof(Primary10a0528) == 104, "secondary base offset");

class Secondary10a0528
{
public:
    virtual ~Secondary10a0528();
};

class Owner10a0528 : public Primary10a0528, public Secondary10a0528
{
public:
    Owner10a0528();  // emission helper, not compared
    ~Owner10a0528() override;  // complete destructor, declaration only here
};
