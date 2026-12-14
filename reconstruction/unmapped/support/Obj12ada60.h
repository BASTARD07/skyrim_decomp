// Source exposure: binary-analysis (automated local comparison and published project source).
// Code origin: adapted from matched 0x13a8d30 (unmapped/support/Obj13a8d30), itself based on 0x1282ba0 (unmapped/support/Obj1282ba0). One holder with inferred layout.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Holder12ada60::~Holder12ada60, adapted from Holder13a8d30::~Holder13a8d30 (unmapped/support/Obj13a8d30.h), itself copied from Holder1282ba0::~Holder1282ba0 (unmapped/support/Obj1282ba0.h). All in this repository; no upstream body is known.
// Obj12ada60, Unk00, Holder12ada60, holder, unk18, data, release, Release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A pointer and the function that releases it; the destructor runs the function once.
class Holder12ada60
{
public:
    using Release = void (*)(void*);

    // Release the payload if the callback is set.
    ~Holder12ada60()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};
static_assert(sizeof(Holder12ada60) == 0x10, "Holder12ada60 size");

// A single holder. The purpose of the surrounding storage is unknown.
// The defaulted destructor destroys the holder. Its offset and the object size are inferred.
class Obj12ada60
{
public:
    // Emission helper, not compared.
    Obj12ada60();

    virtual void Unk00();                // 00
    virtual ~Obj12ada60() = default;     // 01

    Holder12ada60 holder;  // 8
    std::uint8_t unk18[1200];  // 18
};
static_assert(sizeof(Obj12ada60) == 1224, "object size");
