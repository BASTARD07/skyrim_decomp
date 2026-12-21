// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond62950, Hostd62950, Interfaced62950, member20, unk00, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Interfaced62950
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
};

struct Hostd62950
{
    std::uint8_t unk00[0x20];
    Interfaced62950* member20;
};
static_assert(offsetof(Hostd62950, member20) == 0x20, "interface pointer offset");

// Dispatches virtual slot 8 on the pointer member of the host object.
void Functiond62950(Hostd62950* a_host);
