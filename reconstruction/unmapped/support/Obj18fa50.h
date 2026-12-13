// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj18fa50, Obj18fa50::~Obj18fa50, Callee5ece70, Obj18fa50::unk08, Obj18fa50::unk10, Obj18fa50::unk18, Obj18fa50::unk20, Obj18fa50::unk28, Obj18fa50::unk30, Obj18fa50::unk38, Obj18fa50::Obj18fa50, Base18fa50, Base18fa50::Base18fa50, Base18fa50::~Base18fa50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj18fa50;

void Callee5ece70(void*, Obj18fa50*);  // callee at 0x5ece70, declared only

class Base18fa50
{
public:
    Base18fa50();
    virtual ~Base18fa50() {}
};

// A partial view of the class that owns the destructor.
class Obj18fa50 : public Base18fa50
{
public:
    Obj18fa50();
    ~Obj18fa50() override
    {
        if (unk38 != nullptr)
        {
            Callee5ece70(unk38, this);
        }
        unk38 = 0;
    }

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    void* unk38;  // 38
};
