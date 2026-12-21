// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc5ab70, Hostc5ab70, Interfacec5ab70, target, field8: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interfacec5ab70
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
    virtual void Slot00E();
    virtual void Slot00F();
    virtual void Slot010();
    virtual void Slot011();
    virtual void Slot012();
    virtual void Slot013();
    virtual void Slot014();
    virtual void Slot015();
    virtual void Slot016();
    virtual void Slot017(std::uint64_t a_field, void* a_arg);
};

struct Hostc5ab70
{
    Interfacec5ab70* target;
    std::uint64_t field8;
};
static_assert(offsetof(Hostc5ab70, field8) == 0x8, "field offset");

// Dispatches a virtual slot on the stored interface with the stored field and argument.
void Functionc5ab70(Hostc5ab70* a_host, void* const* a_arg);
