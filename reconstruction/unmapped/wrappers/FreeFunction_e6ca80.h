// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione6ca80, Hoste6ca80, Interfacee6ca80, member18, unk00, Slot00, Slot01: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Interfacee6ca80
{
public:
    virtual void Slot00();
    virtual void Slot01();
};

struct Hoste6ca80
{
    std::uint8_t unk00[0x18];
    Interfacee6ca80* member18;
};
static_assert(offsetof(Hoste6ca80, member18) == 0x18, "interface pointer offset");

// Dispatches virtual slot 1 on the pointer member of the host object.
void Functione6ca80(Hoste6ca80* a_host);
