// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Target48ec30, Target48ec30::unk08, Target48ec30::~Target48ec30, Ptr48ec30, Ptr48ec30::~Ptr48ec30, Ptr48ec30::unk00, Base48ec30, Base48ec30::~Base48ec30, Obj48ec30, Obj48ec30::Obj48ec30, Obj48ec30::~Obj48ec30, Obj48ec30::unk08, Obj48ec30::unk10, Obj48ec30::unk18, Obj48ec30::unk20, Obj48ec30::unk28: GUESS(low) STANDIN; placeholder layout for 0x30-byte class with refcounted pointer member
#pragma once

#include <cstdint>
#include <intrin.h>

struct Target48ec30
{
    virtual ~Target48ec30();

    // volatile: atomic reference count accessed via interlocked intrinsic
    volatile long unk08;  // 08
};

struct Ptr48ec30
{
    ~Ptr48ec30()
    {
        Target48ec30* ptr = unk00;
        if (ptr != nullptr)
        {
            // Atomic reference-count update via interlocked intrinsic.
            if (_InterlockedExchangeAdd(&ptr->unk08, -1) == 1)
            {
                delete ptr;
            }
        }
    }

    Target48ec30* unk00;  // 00
};

struct Base48ec30
{
    virtual ~Base48ec30() {}
};

struct Obj48ec30 : Base48ec30
{
    Obj48ec30();
    ~Obj48ec30() override {}

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Ptr48ec30 unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(Obj48ec30) == 0x30, "Obj48ec30 size");
