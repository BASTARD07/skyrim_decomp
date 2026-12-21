// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione4f640, Hoste4f640, Interfacee4f640, member48, unk00, Slot00, Slot01, Slot02: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Interfacee4f640
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
};

struct Hoste4f640
{
    std::uint8_t unk00[0x48];
    Interfacee4f640* member48;
};
static_assert(offsetof(Hoste4f640, member48) == 0x48, "interface pointer offset");

// Dispatches virtual slot 2 on the pointer member of the host object.
void Functione4f640(Hoste4f640* a_host);
