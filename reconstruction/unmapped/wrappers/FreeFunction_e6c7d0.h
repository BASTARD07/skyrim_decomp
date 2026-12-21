// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione6c7d0, Hoste6c7d0, Interfacee6c7d0, member18, unk00, Slot00, Slot01, Slot02: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Interfacee6c7d0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
};

struct Hoste6c7d0
{
    std::uint8_t unk00[0x18];
    Interfacee6c7d0* member18;
};
static_assert(offsetof(Hoste6c7d0, member18) == 0x18, "interface pointer offset");

// Dispatches virtual slot 2 on the pointer member of the host object.
void Functione6c7d0(Hoste6c7d0* a_host);
