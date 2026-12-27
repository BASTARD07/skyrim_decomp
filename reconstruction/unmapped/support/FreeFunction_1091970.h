// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1091970, Function1091a10, Object1091970, Data1091970, Owner1091970, MemoryContextScope1091970, AddReference, RemoveReference, g_memoryContext1091970: GUESS(low) STANDIN
// unk00, data10, first28, second30, a_owner, a_object, saved: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The allocation context of the running thread.
extern __declspec(thread) std::uint32_t g_memoryContext1091970;

// Switches the thread's allocation context for the length of a scope.
struct MemoryContextScope1091970
{
    explicit MemoryContextScope1091970(std::uint32_t a_context) : saved(g_memoryContext1091970) { g_memoryContext1091970 = a_context; }
    ~MemoryContextScope1091970() { g_memoryContext1091970 = saved; }

    std::uint32_t saved;  // 00
};

struct Object1091970
{
    void AddReference();     // callee at 0xaa26b0
    void RemoveReference();  // callee at 0xaa2770
};

struct Data1091970
{
    std::uint8_t   unk00[0x28];  // 00
    Object1091970* first28;      // 28
    Object1091970* second30;     // 30
};
static_assert(offsetof(Data1091970, second30) == 0x30, "Data1091970::second30 offset");

struct Owner1091970
{
    std::uint8_t unk00[0x10];  // 00
    Data1091970* data10;       // 10
};
static_assert(offsetof(Owner1091970, data10) == 0x10, "Owner1091970::data10 offset");

void Function1091970(Owner1091970* a_owner, Object1091970* a_object);  // compared: 0x1091970
void Function1091a10(Owner1091970* a_owner, Object1091970* a_object);  // compared: 0x1091a10
