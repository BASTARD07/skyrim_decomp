// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj661c80, Obj661c80::~Obj661c80, Callee1598ef0, Member0_661c80, Callee1b5f10, Obj661c80::unk08, PtrA661c80, PtrA661c80::unk00, PtrA661c80::unk08, Obj661c80::Obj661c80, Base661c80, Base661c80::Base661c80, Base661c80::~Base661c80: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj661c80;
struct PtrA661c80;

struct Member0_661c80
{
};

struct PtrA661c80
{
    std::uint64_t unk00;  // 00
    Member0_661c80 unk08;  // 08
};

PtrA661c80* Callee1598ef0();  // callee at 0x1598ef0, declared only
void Callee1b5f10(Member0_661c80*, Obj661c80*);  // callee at 0x1b5f10, declared only

class Base661c80
{
public:
    Base661c80();
    virtual ~Base661c80() {}
};

// A partial view of the class that owns the destructor.
class Obj661c80 : public Base661c80
{
public:
    Obj661c80();
    ~Obj661c80() override
    {
        PtrA661c80* const result = Callee1598ef0();
        Callee1b5f10(&result->unk08, this);
    }

    std::uint64_t unk08;  // 08
};
