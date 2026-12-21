// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc5aaa0, Hostc5aaa0, Interfacec5aaa0, target, field08: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Interfacec5aaa0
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
    virtual void Slot010(std::uint64_t a_field, void* a_arg);
};

struct Hostc5aaa0
{
    Interfacec5aaa0* target;
    std::uint64_t field08;
};
static_assert(offsetof(Hostc5aaa0, field08) == 0x8, "field offset");

// Dispatches a virtual slot on the stored interface with the stored field and argument.
void Functionc5aaa0(Hostc5aaa0* a_host, void* a_arg);
