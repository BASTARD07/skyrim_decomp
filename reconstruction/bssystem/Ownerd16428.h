// Source exposure: binary-analysis (pinned image structure and RTTI).
// Code origin: secondary-base destructor pattern adapted from matched 0x408868 and 0x152454. Generated from matched 0x152454 (bssystem/Owner152454). Instance-specific types and layout are inferred. Stamped as a twin of matched 0x10a0528 (bssystem/Owner10a0528): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Ownerd16428, Primaryd16428, Secondaryd16428, unk08: GUESS(low) STANDIN
#pragma once
#include <cstdint>

class Primaryd16428
{
public:
    virtual ~Primaryd16428();
    std::uint8_t unk08[96];
};

static_assert(sizeof(Primaryd16428) == 104, "secondary base offset");

class Secondaryd16428
{
public:
    virtual ~Secondaryd16428();
};

class Ownerd16428 : public Primaryd16428, public Secondaryd16428
{
public:
    Ownerd16428();  // emission helper, not compared
    ~Ownerd16428() override;  // complete destructor, declaration only here
};
