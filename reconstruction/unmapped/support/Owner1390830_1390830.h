// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner1390830, Owned1390830, owned, object, release, unk18, unk38: GUESS(low) STANDIN; only what the code uses is declared
// DeletingLeaf13826f0: GUESS(low) STANDIN; declared in the included header, the class whose table the destructor stores last
#pragma once

#include <cstdint>
#include "../leaves/DeletingLeaf13826f0.h"

// An object together with the function that frees it.
struct Owned1390830
{
    // Frees the object when there is a function for it, and forgets it.
    ~Owned1390830()
    {
        if (release) {
            release(object);
        }
        object = nullptr;
    }

    void* object;            // 00
    void (*release)(void*);  // 08
};

class Owner1390830 : public DeletingLeaf13826f0
{
public:
    Owner1390830();
    // The owned object cleans up after itself.
    ~Owner1390830() override {}  // 00

    std::uint64_t unk18[2];  // 18
    Owned1390830  owned;     // 28
    std::uint64_t unk38;     // 38
};
static_assert(sizeof(Owner1390830) == 64, "the size that the deleting destructor frees");
