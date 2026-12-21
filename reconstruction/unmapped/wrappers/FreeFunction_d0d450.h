// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond0d450, Hostd0d450, Interfaced0d450, member30, unk00, Slot00, Slot01: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Interfaced0d450
{
public:
    virtual void Slot00();
    virtual void Slot01();
};

struct Hostd0d450
{
    std::uint8_t unk00[0x30];
    Interfaced0d450* member30;
};
static_assert(offsetof(Hostd0d450, member30) == 0x30, "interface pointer offset");

// Dispatches virtual slot 1 on the pointer member of the host object.
void Functiond0d450(Hostd0d450* a_host);
