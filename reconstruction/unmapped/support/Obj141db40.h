// Source exposure: binary-analysis (automated local comparison and published project source).
// Code origin: adapted from matched 0x13a8d30 (unmapped/support/Obj13a8d30), itself based on 0x1282ba0 (unmapped/support/Obj1282ba0). One holder with inferred layout.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Holder141db40::~Holder141db40, adapted from Holder13a8d30::~Holder13a8d30 (unmapped/support/Obj13a8d30.h), itself copied from Holder1282ba0::~Holder1282ba0 (unmapped/support/Obj1282ba0.h). All in this repository; no upstream body is known.
// Obj141db40, Unk00, Holder141db40, holder, unk08, data, release, Release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A pointer and the function that releases it; the destructor runs the function once.
class Holder141db40
{
public:
    using Release = void (*)(void*);

    // Release the payload if the callback is set.
    ~Holder141db40()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};
static_assert(sizeof(Holder141db40) == 0x10, "Holder141db40 size");

// A single holder. The purpose of the surrounding storage is unknown.
// The defaulted destructor destroys the holder. Its offset and the object size are inferred.
class Obj141db40
{
public:
    // Emission helper, not compared.
    Obj141db40();

    virtual void Unk00();                // 00
    virtual ~Obj141db40() = default;     // 01

    std::uint8_t unk08[8];  // 08
    Holder141db40 holder;  // 10
};
static_assert(sizeof(Obj141db40) == 32, "object size");
