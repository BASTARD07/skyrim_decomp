// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond375a0, Interfaced375a0, g_ifaced375a0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Interfaced375a0
{
    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005();
    virtual void Slot006();
    virtual void Slot007();
    virtual void Slot008();
    virtual void Slot009();
    virtual void Slot00A();
    virtual void Slot00B();
    virtual void Slot00C(std::uint64_t a_value);
};

extern Interfaced375a0* g_ifaced375a0;

// Dispatches a virtual slot on an external interface forwarding a dereferenced 64-bit value.
void Functiond375a0(void* a_unused, const std::uint64_t* a_src);
