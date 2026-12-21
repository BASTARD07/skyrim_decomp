// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionb3cb40, Hostb3cb40, Interfaceb3cb40, target: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Interfaceb3cb40
{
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
    virtual void Slot0C(std::uint16_t a_value);
};

struct Hostb3cb40
{
    Interfaceb3cb40* target;
};

// Dispatches a virtual call taking a 16-bit value on the referenced interface.
void Functionb3cb40(void* a_unused, Hostb3cb40* a_host, std::uint16_t a_value);
