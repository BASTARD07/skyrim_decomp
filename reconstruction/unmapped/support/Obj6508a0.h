// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6508a0, Obj6508a0::~Obj6508a0, Callee662d80, Calleefc2320, Obj6508a0::unk08, Obj6508a0::unk10, PtrA6508a0, PtrA6508a0::Vfunc00, PtrA6508a0::Vfunc01, PtrA6508a0::Vfunc02, Obj6508a0::Obj6508a0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj6508a0;
struct PtrA6508a0;

struct PtrA6508a0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(Obj6508a0*);  // 02

};

PtrA6508a0* Callee662d80();  // callee at 0x662d80, declared only
void Calleefc2320(Obj6508a0*);  // callee at 0xfc2320, declared only

// A partial view of the class that owns the destructor.
class Obj6508a0
{
public:
    Obj6508a0();
    virtual ~Obj6508a0()
    {
        PtrA6508a0* const result = Callee662d80();
        result->Vfunc02(this);
        Calleefc2320(this);
    }

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
