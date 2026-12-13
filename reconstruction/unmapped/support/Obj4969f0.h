// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4969f0, Obj4969f0::~Obj4969f0, Callee1e2e40, Obj4969f0::Obj4969f0, Base4969f0, Base4969f0::Base4969f0, Base4969f0::~Base4969f0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee1e2e40(std::uint8_t);  // callee at 0x1e2e40, declared only

class Base4969f0
{
public:
    Base4969f0();
    virtual ~Base4969f0() {}
};

// A partial view of the class that owns the destructor.
class Obj4969f0 : public Base4969f0
{
public:
    Obj4969f0();
    ~Obj4969f0() override
    {
        Callee1e2e40(0x4F);
    }
};
