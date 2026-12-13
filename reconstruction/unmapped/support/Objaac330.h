// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaac330, Objaac330::Objaac330, Member0_aac330, Calleeaac620, Calleeaa26b0, a_arg1, a_arg2, Objaac330::unk08, Objaac330::unk0C, Objaac330::unk10, Objaac330::unk18, Objaac330::~Objaac330: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_aac330
{
};

void Calleeaac620(Member0_aac330*, std::uint32_t);  // callee at 0xaac620, declared only
void Calleeaa26b0(void*);  // callee at 0xaa26b0, declared only

// A partial view of the class that owns the constructor.
class Objaac330
{
public:
    Objaac330(void* a_arg1, std::uint32_t a_arg2);
    virtual ~Objaac330();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    void* unk10;  // 10
    Member0_aac330 unk18;  // 18
};
