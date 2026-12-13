// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj496680, Obj496680::~Obj496680, Callee450980, Obj496680::unk08, Obj496680::unk10, Obj496680::unk18, Obj496680::unk20, Obj496680::Obj496680, Base496680, Base496680::Base496680, Base496680::~Base496680: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee450980(void*);  // callee at 0x450980, declared only

class Base496680
{
public:
    Base496680();
    virtual ~Base496680() {}
};

// A partial view of the class that owns the destructor.
class Obj496680 : public Base496680
{
public:
    Obj496680();
    ~Obj496680() override
    {
        Callee450980(unk08);
        unk08 = 0;
    }

    void* unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
