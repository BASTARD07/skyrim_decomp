// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1131050, Obj1131050::~Obj1131050, Obj1131050::Callee1134e50, Member0_1131050, Member0_1131050::Callee1131140, Obj1131050::unk08, Obj1131050::unk10, Obj1131050::unk18, Obj1131050::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1131050
{
    void Callee1131140();  // a member function at 0x1131140, declared only
};

// A partial view of the class that owns the function. The function is its destructor: the class has a
// virtual table (the destructor stores it first), and the body calls a member function of the object, then
// one of the member at 0x20.
class Obj1131050
{
public:
    virtual ~Obj1131050();

    void Callee1134e50();  // a member function at 0x1134e50, declared only

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_1131050 unk20;  // 20
};
