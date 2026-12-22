// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner53c5a0, Owner53c5a0::Owner53c5a0, Owner53c5a0::Function53c5a0, Owner53c5a0::unk00, Owner53c5a0::unk08, Target53c5a0, Target53c5a0::unk00, Target53c5a0::slots, Slot53c5a0, Slot53c5a0::unk00, ThreadTagGuard53c5a0, ThreadTagGuard53c5a0::ThreadTagGuard53c5a0, ThreadTagGuard53c5a0::saved, g_threadTag53c5a0, kTagValue53c5a0, kSlotCount53c5a0, Callee53c5a0_53c990: GUESS(low) STANDIN; only what the function uses is declared, the thread variable and the callee are not yet defined in this repository
// a_other, a_slot, a_tag, a_target, a_value, i, scope, value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

const std::uint32_t kTagValue53c5a0 = 0x75;  // tag held in the thread variable while the slots are visited
const int kSlotCount53c5a0 = 2;              // slots the function visits

// guess: a thread-wide tag that the function sets for its duration.
extern __declspec(thread) std::uint32_t g_threadTag53c5a0;  // tls:0x768

// guess: sets the thread tag for its lifetime and puts the previous value back when it ends.
class ThreadTagGuard53c5a0
{
public:
    // Remembers the current tag and replaces it with a_tag.
    explicit ThreadTagGuard53c5a0(std::uint32_t a_tag)
        : saved(g_threadTag53c5a0)
    {
        g_threadTag53c5a0 = a_tag;
    }

    // Puts the remembered tag back.
    ~ThreadTagGuard53c5a0()
    {
        g_threadTag53c5a0 = saved;
    }

private:
    std::uint32_t saved;
};

// guess: one element of the target's slot list; none of its contents are used here, only its address.
struct Slot53c5a0
{
    std::uint64_t unk00[6];  // 00
};

// guess: the object whose slots are visited; only the slot list is declared.
struct Target53c5a0
{
    std::uint64_t unk00[36];                    // 000
    Slot53c5a0 slots[kSlotCount53c5a0];          // 120
};

// guess: a small value (a 32-bit field and a 64-bit field) that is handed to every slot.
class Owner53c5a0
{
public:
    // Copies both fields, the 64-bit field first.
    Owner53c5a0(const Owner53c5a0& a_other)
    {
        unk08 = a_other.unk08;
        unk00 = a_other.unk00;
    }

    // guess: with the thread tag set for the call, hands a copy of this value to each of the two slots and returns 1.
    int Function53c5a0(Target53c5a0* a_target);

    std::uint32_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// Not reconstructed here; guess: applies the value to one slot.
void Callee53c5a0_53c990(Slot53c5a0* a_slot, const Owner53c5a0& a_value);
