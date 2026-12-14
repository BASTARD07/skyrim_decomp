// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Targeta21830, Targeta21830::unk08, Targeta21830::~Targeta21830, Ptra21830, Ptra21830::~Ptra21830, Ptra21830::unk00, Basea21830, Basea21830::~Basea21830, Obja21830, Obja21830::Obja21830, Obja21830::~Obja21830, Obja21830::unk08, Obja21830::unk10, Obja21830::unk18, Obja21830::unk20: GUESS(low) STANDIN; placeholder layout for 0x28-byte class with refcounted pointer member
#pragma once

#include <cstdint>
#include <intrin.h>

struct Targeta21830
{
    virtual ~Targeta21830();

    // volatile: atomic reference count accessed via interlocked intrinsic
    volatile long unk08;  // 08
};

struct Ptra21830
{
    ~Ptra21830()
    {
        Targeta21830* ptr = unk00;
        if (ptr != nullptr)
        {
            // Atomic reference-count update via interlocked intrinsic.
            if (_InterlockedExchangeAdd(&ptr->unk08, -1) == 1)
            {
                delete ptr;
            }
        }
    }

    Targeta21830* unk00;  // 00
};

struct Basea21830
{
    virtual ~Basea21830() {}
};

struct Obja21830 : Basea21830
{
    Obja21830();
    ~Obja21830() override {}

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Ptra21830 unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(Obja21830) == 0x28, "Obja21830 size");
