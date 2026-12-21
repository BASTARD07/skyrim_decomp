// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function147f070, Payload147f070, Base147f070, Derived147f070, gAlloc147f070: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Payload147f070
{
    std::uint32_t a;  // 00
    std::uint32_t b;  // 04
    std::uint32_t c;  // 08
    std::uint32_t d;  // 0C
};
static_assert(sizeof(Payload147f070) == 0x10, "Payload147f070 size");

using AllocFn_147f070 = void*(__cdecl*)(std::size_t a_size);
extern AllocFn_147f070 const gAlloc147f070;

struct Base147f070
{
    explicit Base147f070(const Payload147f070& a_payload)
        : payload(a_payload)
    {
    }

    virtual ~Base147f070();
    virtual void Run() = 0;

    Payload147f070 payload;  // 08
};
static_assert(offsetof(Base147f070, payload) == 0x08, "Base147f070::payload offset");
static_assert(sizeof(Base147f070) == 0x18, "Base147f070 size");

struct Derived147f070 : public Base147f070
{
    explicit Derived147f070(const Payload147f070& a_payload)
        : Base147f070(a_payload)
    {
    }

    void Run() override;
};
static_assert(sizeof(Derived147f070) == 0x18, "Derived147f070 size");

Derived147f070* Function147f070(const Payload147f070* a_payload);  // compared: 0x147f070
