// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj51b670, Obj51b670::Function51b670, i, Calleece0ed0, Obj51b670::unk00, Obj51b670::unk08, Obj51b670::unk10, PtrA51b670, PtrA51b670::Vfunc00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj51b670;
struct PtrA51b670;

struct PtrA51b670
{
    virtual void Vfunc00(std::uint32_t);  // 00

};

void Calleece0ed0(Obj51b670*);  // callee at 0xce0ed0, declared only

// A partial view of the class that owns the function.
class Obj51b670
{
public:
    void Function51b670();

    PtrA51b670** unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};
