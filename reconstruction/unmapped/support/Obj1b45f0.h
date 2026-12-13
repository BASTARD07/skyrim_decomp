// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1b45f0, Obj1b45f0::~Obj1b45f0, Callee1598ef0, Member0_1b45f0, Callee1b5f10, Obj1b45f0::unk08, PtrA1b45f0, PtrA1b45f0::unk00, PtrA1b45f0::unk08, Obj1b45f0::Obj1b45f0, Base1b45f0, Base1b45f0::Base1b45f0, Base1b45f0::~Base1b45f0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1b45f0;
struct PtrA1b45f0;

struct Member0_1b45f0
{
};

struct PtrA1b45f0
{
    std::uint64_t unk00;  // 00
    Member0_1b45f0 unk08;  // 08
};

PtrA1b45f0* Callee1598ef0();  // callee at 0x1598ef0, declared only
void Callee1b5f10(Member0_1b45f0*, Obj1b45f0*);  // callee at 0x1b5f10, declared only

class Base1b45f0
{
public:
    Base1b45f0();
    virtual ~Base1b45f0() {}
};

// A partial view of the class that owns the destructor.
class Obj1b45f0 : public Base1b45f0
{
public:
    Obj1b45f0();
    ~Obj1b45f0() override
    {
        PtrA1b45f0* const result = Callee1598ef0();
        Callee1b5f10(&result->unk08, this);
    }

    std::uint64_t unk08;  // 08
};
