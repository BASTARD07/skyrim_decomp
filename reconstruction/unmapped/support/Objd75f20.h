// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd75f20, Objd75f20::Functiond75f20, Calleed761f0, Objd75f20::unk00, Objd75f20::unk08, PtrAd75f20, PtrAd75f20::Vfunc00, PtrAd75f20::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAd75f20;

struct PtrAd75f20
{
    virtual void Vfunc00();  // 00
    virtual std::uint8_t Vfunc01();  // 01

};

void Calleed761f0(void*);  // callee at 0xd761f0, declared only

// A partial view of the class that owns the function.
class Objd75f20
{
public:
    void Functiond75f20();

    PtrAd75f20* unk00;  // 00
    void* unk08;  // 08
};
