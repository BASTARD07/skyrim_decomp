// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionddd510, Baseddd510, IfaceBddd510, Derivedddd510, Baseddd510::Slot00, IfaceBddd510::SlotB00, unk08, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class Baseddd510
{
public:
    Baseddd510(void* a_arg1, void* a_arg2);  // external: 0xd16080
    virtual void Slot00();                   // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(Baseddd510) == 0x20, "Baseddd510 size");

class IfaceBddd510
{
public:
    virtual void SlotB00();  // 00
};

class Derivedddd510 : public Baseddd510, public IfaceBddd510
{
public:
    explicit Derivedddd510(void* a_arg1)
        : Baseddd510(a_arg1, nullptr)
    {
    }
    void Slot00() override;   // 00
    void SlotB00() override;  // 20
};
static_assert(sizeof(Derivedddd510) == 0x28, "Derivedddd510 size");

Derivedddd510* Functionddd510(Derivedddd510* a_self, void* a_arg1);  // compared: 0xddd510
