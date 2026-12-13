// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4b6a90, Obj4b6a90::~Obj4b6a90, Callee4a97c0, Obj4b6a90::Obj4b6a90, Base4b6a90, Base4b6a90::Base4b6a90, Base4b6a90::~Base4b6a90: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee4a97c0(std::uint32_t);  // callee at 0x4a97c0, declared only

class Base4b6a90
{
public:
    Base4b6a90();
    virtual ~Base4b6a90() {}
};

// A partial view of the class that owns the destructor.
class Obj4b6a90 : public Base4b6a90
{
public:
    Obj4b6a90();
    ~Obj4b6a90() override
    {
        Callee4a97c0(0);
    }
};
