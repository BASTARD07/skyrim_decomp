// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (binary-analysis of the pinned image listing; skyrim_shared/conditions/ConditionalVirtualCall.h, unmapped/support/Obj127e0a0.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x127e0a0 (reconstruction/unmapped/support/Obj127e0a0.cpp).
// Obj141c0d0, Base141c0d0, Callable141c0d0, Payload141c0d0, Range141c0d0, Function141c0d0, Function141e590: GUESS(low) STANDIN; original owner is unknown
// Slots, Clear, Slot00, unk18, unk20, storage, holder, buffer, first, unk00, items, unk90, second, unk2b8, callable, payload, flag: GUESS(low)
// a_other, a_source, memory: GUESS(low) STANDIN; placeholder names
// Array127e0a0, CopyInto, Holder127e0a0, Inner127e0a0, Release, data: from unmapped/support/Obj127e0a0.h, labelled there
// ConditionalCallAt141c400: from skyrim_shared/conditions/ConditionalVirtualCall.h, labelled there
#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include "Obj127e0a0.h"
#include "../../skyrim_shared/conditions/ConditionalVirtualCall.h"

// A callable that keeps its target in its buffer when it fits.
// It repeats the relative's Callable under its own name, since the included one does not serve this clone inline.
class Callable141c0d0
{
public:
    Callable141c0d0(const Callable141c0d0& a_other) :
        holder(a_other.holder.data != nullptr ?
                   static_cast<const Inner127e0a0*>(a_other.holder.data)->CopyInto(buffer, sizeof(buffer)) :
                   Holder127e0a0())
    {}

    Holder127e0a0 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};

// A list of pointers with spare room of its own.
template <std::size_t Slots>
class Range141c0d0
{
public:
    Range141c0d0()
    {
        Clear();
    }

    // Empties the list and lets go of what it had taken; also how a new list starts.
    void Clear()
    {
        unk18 = nullptr;
        unk20 = false;
        items.clear();
    }

    std::vector<void*> items;
    void*         unk18;
    bool          unk20;
    std::uint64_t storage[Slots];
};

// Starts empty; a copied clone takes over only the first and last fields.
class Payload141c0d0
{
public:
    Payload141c0d0() {}

    std::int64_t      unk00 = -1;   // 000
    Array127e0a0      items;        // 008
    std::uint16_t     unk18 = 0;    // 018
    Range141c0d0<9>   first;        // 020
    std::uint64_t     unk90 = 0;    // 090
    Range141c0d0<63>  second;       // 098
    std::uint64_t     unk2b8 = 0;   // 2B8
};
static_assert(sizeof(Payload141c0d0) == 0x2C0, "Payload141c0d0 size");

// The callable and payload shared by the object and its copies.
class Base141c0d0
{
public:
    Base141c0d0(const Base141c0d0& a_other) :
        callable(a_other.callable)
    {
        payload.unk00 = a_other.payload.unk00;
        payload.unk2b8 = a_other.payload.unk2b8;
    }

    virtual void Slot00();

    Callable141c0d0 callable;      // 008
    Payload141c0d0 payload;        // 078
    bool flag = false;             // 338
};
static_assert(offsetof(Base141c0d0, payload) == 0x78, "Base141c0d0::payload offset");
static_assert(offsetof(Base141c0d0, flag) == 0x338, "Base141c0d0::flag offset");

// A heap object that can be copied along with its callable.
class Obj141c0d0 : public Base141c0d0
{
public:
    Obj141c0d0(const Obj141c0d0& a_other) :
        Base141c0d0(a_other)
    {}

    void Slot00() override;

    static Holder127e0a0 Function141c0d0(const Obj141c0d0& a_source);  // compared: 0x141c0d0
    Holder127e0a0 Function141e590() const;                                 // compared: 0x141e590
};
static_assert(sizeof(Obj141c0d0) == 0x340, "Obj141c0d0 size");
