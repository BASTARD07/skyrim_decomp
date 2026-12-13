// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1463110, Obj1463110::~Obj1463110, Callee1465ce0, Obj1463110::unk08, Obj1463110::unk10, Obj1463110::unk18, Obj1463110::Obj1463110, Base1463110, Base1463110::Base1463110, Base1463110::~Base1463110: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee1465ce0();  // callee at 0x1465ce0, declared only

class Base1463110
{
public:
    Base1463110();
    virtual ~Base1463110() {}
};

// A partial view of the class that owns the destructor.
class Obj1463110 : public Base1463110
{
public:
    Obj1463110();
    ~Obj1463110() override
    {
        Callee1465ce0();
    }

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
