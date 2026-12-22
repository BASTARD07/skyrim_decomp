// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionde5090, Basede5090, IfaceBde5090, Derivedde5090, Basede5090::Slot00, IfaceBde5090::SlotB00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class Basede5090
{
public:
    Basede5090(void* a_arg1, std::uint32_t a_mode, void* a_arg3);  // external: 0xddd540
    virtual void Slot00();                                         // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Basede5090) == 0x20, "Basede5090 size");

class IfaceBde5090
{
public:
    virtual void SlotB00();  // 00
};

class Derivedde5090 : public Basede5090, public IfaceBde5090
{
public:
    explicit Derivedde5090(void* a_arg1)
        : Basede5090(a_arg1, 6u, nullptr)
    {
    }
    void Slot00() override;   // 00
    void SlotB00() override;  // 20
};
static_assert(sizeof(Derivedde5090) == 0x28, "Derivedde5090 size");

Derivedde5090* Functionde5090(Derivedde5090* a_self, void* a_arg1);  // compared: 0xde5090
