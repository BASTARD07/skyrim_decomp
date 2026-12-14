// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb5b250, Objb5b250::Functionb5b250, Calleeb5b2c0, Calleebf9330, Calleeb5b320, a_arg1, a_arg2, a_arg3, DataBb5b250, DataBb5b250::Vfunc00, DataBb5b250::Vfunc01, DataBb5b250::Vfunc02, DataBb5b250::Vfunc03, DataBb5b250::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb5b250;
struct DataBb5b250;

struct DataBb5b250
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(std::uint64_t, std::uint32_t);  // 03
    virtual void Vfunc04();  // 04

};

std::uint32_t Calleeb5b2c0(Objb5b250*, std::uint64_t, float);  // callee at 0xb5b2c0, declared only
void Calleebf9330(std::uint64_t);  // callee at 0xbf9330, declared only
void Calleeb5b320(Objb5b250*, std::uint64_t, DataBb5b250*);  // callee at 0xb5b320, declared only

// A partial view of the class that owns the function.
class Objb5b250
{
public:
    void Functionb5b250(std::uint64_t a_arg1, DataBb5b250* a_arg2, float a_arg3);
};
