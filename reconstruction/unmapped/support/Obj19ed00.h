// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj19ed00, Obj19ed00::~Obj19ed00, Callee1b5310, Calleefc2320, Obj19ed00::unk08, Obj19ed00::unk10, PtrA19ed00, PtrA19ed00::Vfunc00, PtrA19ed00::Vfunc01, PtrA19ed00::Vfunc02, Obj19ed00::Obj19ed00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj19ed00;
struct PtrA19ed00;

struct PtrA19ed00
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(Obj19ed00*);  // 02

};

PtrA19ed00* Callee1b5310();  // callee at 0x1b5310, declared only
void Calleefc2320(Obj19ed00*);  // callee at 0xfc2320, declared only

// A partial view of the class that owns the destructor.
class Obj19ed00
{
public:
    Obj19ed00();
    virtual ~Obj19ed00()
    {
        PtrA19ed00* const result = Callee1b5310();
        result->Vfunc02(this);
        Calleefc2320(this);
    }

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
