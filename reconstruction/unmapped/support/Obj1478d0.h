// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1478d0, Obj1478d0::~Obj1478d0, Callee1499e0, Calleefc2320, Obj1478d0::unk08, Obj1478d0::unk10, PtrA1478d0, PtrA1478d0::Vfunc00, PtrA1478d0::Vfunc01, PtrA1478d0::Vfunc02, Obj1478d0::Obj1478d0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1478d0;
struct PtrA1478d0;

struct PtrA1478d0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(Obj1478d0*);  // 02

};

PtrA1478d0* Callee1499e0();  // callee at 0x1499e0, declared only
void Calleefc2320(Obj1478d0*);  // callee at 0xfc2320, declared only

// A partial view of the class that owns the destructor.
class Obj1478d0
{
public:
    Obj1478d0();
    virtual ~Obj1478d0()
    {
        PtrA1478d0* const result = Callee1499e0();
        result->Vfunc02(this);
        Calleefc2320(this);
    }

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
