// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1131080, Obj1131080::~Obj1131080, Obj1131080::Callee1134e80, Member0_1131080, Member0_1131080::Callee11311d0, Obj1131080::unk08, Obj1131080::unk10, Obj1131080::unk18, Obj1131080::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1131080
{
    void Callee11311d0();  // a member function at 0x11311d0, declared only
};

// A partial view of the class that owns the function. The function is its destructor: the class has a
// virtual table (the destructor stores it first), and the body calls a member function of the object, then
// one of the member at 0x20.
class Obj1131080
{
public:
    virtual ~Obj1131080();

    void Callee1134e80();  // a member function at 0x1134e80, declared only

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_1131080 unk20;  // 20
};
