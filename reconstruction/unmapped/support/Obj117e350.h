// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj117e350, Obj117e350::Function117e350, Calleee13fd0, g_unk117e350_0, PtrA117e350, PtrA117e350::Vfunc00, PtrA117e350::Vfunc01, PtrA117e350::Vfunc02: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA117e350
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02

};

extern PtrA117e350* g_unk117e350_0;

void Calleee13fd0();  // callee at 0xe13fd0, declared only

// A partial view of the class that owns the function.
class Obj117e350
{
public:
    void Function117e350();
};
