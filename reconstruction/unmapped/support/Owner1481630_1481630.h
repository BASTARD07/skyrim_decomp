// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1390830 (unmapped/support/Owner1390830_1390830): source copied, the class names replaced.
// Owner1481630, Owned1481630, owned, object, release, unk18, unk38: GUESS(low) STANDIN; only what the code uses is declared
// DeletingLeaf13826f0: GUESS(low) STANDIN; declared in the included header, the class whose table the destructor stores last
#pragma once

#include <cstdint>
#include "../leaves/DeletingLeaf13826f0.h"

// An object together with the function that frees it.
struct Owned1481630
{
    // Frees the object when there is a function for it, and forgets it.
    ~Owned1481630()
    {
        if (release) {
            release(object);
        }
        object = nullptr;
    }

    void* object;            // 00
    void (*release)(void*);  // 08
};

class Owner1481630 : public DeletingLeaf13826f0
{
public:
    Owner1481630();
    // The owned object cleans up after itself.
    ~Owner1481630() override {}  // 00

    std::uint64_t unk18[2];  // 18
    Owned1481630  owned;     // 28
    std::uint64_t unk38;     // 38
};
static_assert(sizeof(Owner1481630) == 64, "the size that the deleting destructor frees");
