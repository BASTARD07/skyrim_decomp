// Source exposure: binary-analysis (automated local comparison and published project source).
// Code origin: adapted from matched 0x13a8d30 (unmapped/support/Obj13a8d30), itself based on 0x1282ba0 (unmapped/support/Obj1282ba0). One holder with inferred layout.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Holder141b170::~Holder141b170, adapted from Holder13a8d30::~Holder13a8d30 (unmapped/support/Obj13a8d30.h), itself copied from Holder1282ba0::~Holder1282ba0 (unmapped/support/Obj1282ba0.h). All in this repository; no upstream body is known.
// Obj141b170, Unk00, Holder141b170, holder, unk08, data, release, Release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A pointer and the function that releases it; the destructor runs the function once.
class Holder141b170
{
public:
    using Release = void (*)(void*);

    // Release the payload if the callback is set.
    ~Holder141b170()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};
static_assert(sizeof(Holder141b170) == 0x10, "Holder141b170 size");

// A single holder. The purpose of the surrounding storage is unknown.
// The defaulted destructor destroys the holder. Its offset and the object size are inferred.
class Obj141b170
{
public:
    // Emission helper, not compared.
    Obj141b170();

    virtual void Unk00();                // 00
    virtual ~Obj141b170() = default;     // 01

    std::uint8_t unk08[16];  // 08
    Holder141b170 holder;  // 18
};
static_assert(sizeof(Obj141b170) == 40, "object size");
