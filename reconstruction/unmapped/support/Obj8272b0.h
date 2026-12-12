// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8272b0, Obj8272b0::Function8272b0, Callee826ba0, Callee827300, a_arg1, DataA8272b0, DataA8272b0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj8272b0;
struct DataA8272b0;

struct DataA8272b0
{
    void* unk00;  // 00
};

std::uint8_t Callee826ba0(Obj8272b0*, void*);  // callee at 0x826ba0, declared only
void Callee827300(Obj8272b0*, DataA8272b0*);  // callee at 0x827300, declared only

// A partial view of the class that owns the function.
class Obj8272b0
{
public:
    bool Function8272b0(DataA8272b0* a_arg1);
};
