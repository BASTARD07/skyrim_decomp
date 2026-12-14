// Source exposure: binary-analysis (automated local comparison and published project source).
// Code origin: adapted from matched 0x13a8d30 (unmapped/support/Obj13a8d30), itself based on 0x1282ba0 (unmapped/support/Obj1282ba0). One holder with inferred layout.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Holder12ad680::~Holder12ad680, adapted from Holder13a8d30::~Holder13a8d30 (unmapped/support/Obj13a8d30.h), itself copied from Holder1282ba0::~Holder1282ba0 (unmapped/support/Obj1282ba0.h). All in this repository; no upstream body is known.
// Obj12ad680, Unk00, Holder12ad680, holder, unk18, data, release, Release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A pointer and the function that releases it; the destructor runs the function once.
class Holder12ad680
{
public:
    using Release = void (*)(void*);

    // Release the payload if the callback is set.
    ~Holder12ad680()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};
static_assert(sizeof(Holder12ad680) == 0x10, "Holder12ad680 size");

// A single holder. The purpose of the surrounding storage is unknown.
// The defaulted destructor destroys the holder. Its offset and the object size are inferred.
class Obj12ad680
{
public:
    // Emission helper, not compared.
    Obj12ad680();

    virtual void Unk00();                // 00
    virtual ~Obj12ad680() = default;     // 01

    Holder12ad680 holder;  // 8
    std::uint8_t unk18[1200];  // 18
};
static_assert(sizeof(Obj12ad680) == 1224, "object size");
