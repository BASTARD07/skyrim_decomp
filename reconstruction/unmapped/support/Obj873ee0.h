// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj873ee0, Obj873ee0::Function873ee0, Callee875400, Obj873ee0::unk00, PtrA873ee0, PtrA873ee0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA873ee0;

struct PtrA873ee0
{
    void* unk00;  // 00
};

void Callee875400(void*);  // callee at 0x875400, declared only

// A partial view of the class that owns the function.
class Obj873ee0
{
public:
    Obj873ee0& Function873ee0();

    PtrA873ee0* unk00;  // 00
};
