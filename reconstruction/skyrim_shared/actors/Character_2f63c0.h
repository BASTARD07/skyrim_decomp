// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Character::Function2f63c0, ScopedFlag5e9770, SetFlag5e9770, Target2f63c0, Target2f63c0::Function21a960: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void SetFlag5e9770(bool a_set);

class ScopedFlag5e9770
{
public:
    ScopedFlag5e9770() { SetFlag5e9770(true); }
    ~ScopedFlag5e9770() { SetFlag5e9770(false); }
};

class Target2f63c0
{
public:
    void Function21a960(std::int32_t a_value);
};

class Character
{
public:
    void Function2f63c0(std::int32_t a_value, Target2f63c0* const& a_target);
};
