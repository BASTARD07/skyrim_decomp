// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj559dd0, Obj559dd0::~Obj559dd0, Calleeecf7b0, g_unk559dd0_0, Obj559dd0::unk08, Obj559dd0::Obj559dd0, Base559dd0, Base559dd0::Base559dd0, Base559dd0::~Base559dd0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj559dd0;

extern std::uint64_t g_unk559dd0_0;

void Calleeecf7b0(Obj559dd0*);  // callee at 0xecf7b0, declared only

class Base559dd0
{
public:
    Base559dd0();
    virtual ~Base559dd0() {}
};

// A partial view of the class that owns the destructor.
class Obj559dd0 : public Base559dd0
{
public:
    Obj559dd0();
    ~Obj559dd0() override
    {
        Calleeecf7b0(this);
        g_unk559dd0_0 = 0;
    }

    std::uint64_t unk08;  // 08
};
