// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond62070, Hostd62070, Interfaced62070, member20, unk00, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Interfaced62070
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
};

struct Hostd62070
{
    std::uint8_t unk00[0x20];
    Interfaced62070* member20;
};
static_assert(offsetof(Hostd62070, member20) == 0x20, "interface pointer offset");

// Dispatches virtual slot 15 on the pointer member of the host object.
void Functiond62070(Hostd62070* a_host);
