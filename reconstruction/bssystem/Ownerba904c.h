// Source exposure: binary-analysis (pinned image structure and RTTI).
// Code origin: secondary-base destructor pattern adapted from matched 0x408868 and 0x152454. Generated from matched 0x152454 (bssystem/Owner152454). Instance-specific types and layout are inferred. Stamped as a twin of matched 0x91d0a0 (bssystem/Owner91d0a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Ownerba904c, Primaryba904c, Secondaryba904c, unk08: GUESS(low) STANDIN
#pragma once
#include <cstdint>

class Primaryba904c
{
public:
    virtual ~Primaryba904c();
    std::uint8_t unk08[8];
};

static_assert(sizeof(Primaryba904c) == 16, "secondary base offset");

class Secondaryba904c
{
public:
    virtual ~Secondaryba904c();
};

class Ownerba904c : public Primaryba904c, public Secondaryba904c
{
public:
    Ownerba904c();  // emission helper, not compared
    ~Ownerba904c() override;  // complete destructor, declaration only here
};
