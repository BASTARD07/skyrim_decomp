// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10ac480, Obj10ac480::Function10ac480, Calleeee5310, Callee1083c10, a_arg1, DataA10ac480, DataA10ac480::Vfunc00, DataA10ac480::Vfunc01, DataA10ac480::Vfunc02, DataA10ac480::Vfunc03, DataA10ac480::Vfunc04, DataA10ac480::Vfunc05, DataA10ac480::Vfunc06, DataA10ac480::Vfunc07, DataA10ac480::Vfunc08, DataA10ac480::Vfunc09, DataA10ac480::Vfunc0A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj10ac480;
struct DataA10ac480;

struct DataA10ac480
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A(std::uint64_t);  // 0A

};

std::uint64_t Calleeee5310(DataA10ac480*);  // callee at 0xee5310, declared only
void Callee1083c10(Obj10ac480*, DataA10ac480*);  // callee at 0x1083c10, declared only

// A partial view of the class that owns the function.
class Obj10ac480
{
public:
    void Function10ac480(DataA10ac480* a_arg1);
};
