// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Target46e780, Target46e780::unk08, Target46e780::~Target46e780, Ptr46e780, Ptr46e780::~Ptr46e780, Ptr46e780::unk00, Base46e780, Base46e780::~Base46e780, Obj46e780, Obj46e780::Obj46e780, Obj46e780::~Obj46e780, Obj46e780::unk08, Obj46e780::unk10, Obj46e780::unk18: GUESS(low) STANDIN; placeholder layout for 0x20-byte class with refcounted pointer member
#pragma once

#include <cstdint>
#include <intrin.h>

struct Target46e780
{
    virtual ~Target46e780();

    // volatile: atomic reference count accessed via interlocked intrinsic
    volatile long unk08;  // 08
};

struct Ptr46e780
{
    ~Ptr46e780()
    {
        Target46e780* ptr = unk00;
        if (ptr != nullptr)
        {
            // Atomic reference-count update via interlocked intrinsic.
            if (_InterlockedExchangeAdd(&ptr->unk08, -1) == 1)
            {
                delete ptr;
            }
        }
    }

    Target46e780* unk00;  // 00
};

struct Base46e780
{
    virtual ~Base46e780() {}
};

struct Obj46e780 : Base46e780
{
    Obj46e780();
    ~Obj46e780() override {}

    std::uint64_t unk08;  // 08
    Ptr46e780 unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Obj46e780) == 0x20, "Obj46e780 size");
