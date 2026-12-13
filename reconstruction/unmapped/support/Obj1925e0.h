// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1925e0, Obj1925e0::~Obj1925e0, Callee19d780, Calleefc2320, Obj1925e0::unk08, Obj1925e0::unk10, PtrA1925e0, PtrA1925e0::Vfunc00, PtrA1925e0::Vfunc01, PtrA1925e0::Vfunc02, Obj1925e0::Obj1925e0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1925e0;
struct PtrA1925e0;

struct PtrA1925e0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(Obj1925e0*);  // 02

};

PtrA1925e0* Callee19d780();  // callee at 0x19d780, declared only
void Calleefc2320(Obj1925e0*);  // callee at 0xfc2320, declared only

// A partial view of the class that owns the destructor.
class Obj1925e0
{
public:
    Obj1925e0();
    virtual ~Obj1925e0()
    {
        PtrA1925e0* const result = Callee19d780();
        result->Vfunc02(this);
        Calleefc2320(this);
    }

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
