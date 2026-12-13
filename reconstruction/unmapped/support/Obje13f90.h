// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje13f90, Obje13f90::Functione13f90, Calleee14100, Calleee149d0, Callee15a9b1c, a_arg1, Obje13f90::Vfunc00, Obje13f90::Vfunc01, Obje13f90::Vfunc02, Obje13f90::Vfunc03, Obje13f90::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje13f90;

void Calleee14100(Obje13f90*);  // callee at 0xe14100, declared only
void Calleee149d0(Obje13f90*);  // callee at 0xe149d0, declared only
void Callee15a9b1c(std::uint32_t);  // callee at 0x15a9b1c, declared only

// A partial view of the class that owns the function.
class Obje13f90
{
public:
    void Functione13f90(std::uint32_t a_arg1);

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04

};
