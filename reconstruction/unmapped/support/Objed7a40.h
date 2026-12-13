// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objed7a40, Objed7a40::Functioned7a40, g_unked7a40_0, Calleeece570, PtrAed7a40, PtrAed7a40::Vfunc00, PtrAed7a40::unk08, PtrAed7a40::unk10, PtrAed7a40::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAed7a40
{
    virtual void Vfunc00(std::uint32_t);  // 00

    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    void* unk18;  // 18
};

extern PtrAed7a40* g_unked7a40_0;

void Calleeece570(void*);  // callee at 0xece570, declared only

// A partial view of the class that owns the function.
class Objed7a40
{
public:
    void Functioned7a40();
};
