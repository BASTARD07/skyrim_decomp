// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond5f460, Refd5f460, Handlerd5f460, Objd5f460, g_handlerd5f460, Finishd5f460: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Refd5f460
{
    std::int32_t count;  // +0x00
};

class Handlerd5f460
{
public:
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual void Slot50();
    virtual void Slot58();
    virtual void Release(Refd5f460* a_ref);  // +0x60
};

extern Handlerd5f460* g_handlerd5f460;

struct Objd5f460
{
    std::uint8_t unk00[0x68];  // +0x00
    Refd5f460* ref68;          // +0x68
};
static_assert(offsetof(Objd5f460, ref68) == 0x68, "Objd5f460::ref68 offset mismatch");

void Finishd5f460(Objd5f460* a_obj);
void Functiond5f460(Objd5f460* a_obj);  // compared: 0xd5f460
