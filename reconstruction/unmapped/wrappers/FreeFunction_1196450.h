// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1196450, Interface1196450: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Interface1196450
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
    virtual void Slot00C();
    virtual void Slot00D();
    virtual void Slot00E(void* a_arg, std::uint32_t a_value);
};

// Dispatches a virtual slot forwarding the second argument and a constant 32-bit value.
void Function1196450(Interface1196450* a_target, void* a_arg);
