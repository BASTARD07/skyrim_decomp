// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj458270, Obj458270::~Obj458270, Callee45ab50, Obj458270::unk08, Obj458270::Obj458270, Base458270, Base458270::Base458270, Base458270::~Base458270: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee45ab50(void*);  // callee at 0x45ab50, declared only

class Base458270
{
public:
    Base458270();
    virtual ~Base458270() {}
};

// A partial view of the class that owns the destructor.
class Obj458270 : public Base458270
{
public:
    Obj458270();
    ~Obj458270() override
    {
        Callee45ab50(unk08);
        unk08 = 0;
    }

    void* unk08;  // 08
};
