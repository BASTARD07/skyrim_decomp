// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Target1237730, Target1237730::unk08, Target1237730::~Target1237730, Ptr1237730, Ptr1237730::~Ptr1237730, Ptr1237730::unk00, Base1237730, Base1237730::~Base1237730, Obj1237730, Obj1237730::Obj1237730, Obj1237730::~Obj1237730, Obj1237730::unk08, Obj1237730::unk10: GUESS(low) STANDIN; placeholder layout for 0x18-byte class with refcounted pointer member
#pragma once

#include <cstdint>
#include <intrin.h>

struct Target1237730
{
    virtual ~Target1237730();

    // volatile: atomic reference count accessed via interlocked intrinsic
    volatile long unk08;  // 08
};

struct Ptr1237730
{
    ~Ptr1237730()
    {
        Target1237730* ptr = unk00;
        if (ptr != nullptr)
        {
            // Atomic reference-count update via interlocked intrinsic.
            if (_InterlockedExchangeAdd(&ptr->unk08, -1) == 1)
            {
                delete ptr;
            }
        }
    }

    Target1237730* unk00;  // 00
};

struct Base1237730
{
    virtual ~Base1237730() {}
};

struct Obj1237730 : Base1237730
{
    Obj1237730();
    ~Obj1237730() override {}

    std::uint64_t unk08;  // 08
    Ptr1237730 unk10;  // 10
};
static_assert(sizeof(Obj1237730) == 0x18, "Obj1237730 size");
