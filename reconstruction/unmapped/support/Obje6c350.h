// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje6c350, Obje6c350::~Obje6c350, Base0e6c350, Base0e6c350::~Base0e6c350, Base0e6c350::unk08, Base1e6c350, Base1e6c350::Vfunc00, Base1e6c350::unk18, Calleecf3270, Obje6c350::unk20, Obje6c350::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleecf3270(void*);  // callee at 0xcf3270, declared only

// The first base: its destructor (at 0xe6c390, declared only) runs last.
class Base0e6c350
{
public:
    virtual ~Base0e6c350();

    std::uint64_t unk08;  // 08
};

// The second base: a virtual table and no destructor of its own to run.
class Base1e6c350
{
public:
    virtual void Vfunc00();

    std::uint64_t unk18;  // 18 in the derived class
};

// A partial view of the class that owns the function. The function is its destructor: the class has two bases with
// virtual tables (the destructor stores both, at 0x00 and 0x10), the body releases the object at 0x28 when there is
// one, and the first base's destructor runs last.
class Obje6c350 : public Base0e6c350, public Base1e6c350
{
public:
    ~Obje6c350() override;

    std::uint64_t unk20;  // 20
    void* unk28;  // 28
};
