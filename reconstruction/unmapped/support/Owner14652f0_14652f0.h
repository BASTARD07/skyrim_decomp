// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner14652f0, Copy14652f0, Holder14652f0, Guard14652f0, Unk_00, Unk_01, Function14652f0, Function145d000, unk08, object, function: GUESS(low) STANDIN; classes unknown, only what the function uses is declared; Function145d000 is declared only
// Function145cf70, Target3356370: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstdint>
#include <cstddef>

#include "FreeFunction_145cf70.h"

// The object that is made as a copy; it is polymorphic and holds one pointer-sized field.
class Copy14652f0
{
public:
    // Placeholder for an unknown virtual slot.
    virtual void Unk_00();

    std::uint64_t unk08;  // 08
};

// Result record: an object and the function that goes with it.
struct Holder14652f0
{
    Copy14652f0* object;                     // 00
    void (*function)(Target3356370* a_arg);  // 08
};

// Scope guard without data; leaving its scope, also when an exception passes, calls the shared function with null. The
// function has exception data for this cleanup, so the call belongs to a local's destructor and not to the body.
struct Guard14652f0
{
    // Calls the shared function with null.
    ~Guard14652f0() { Function145cf70(nullptr); }
};

// Function whose address is stored in the result; not reconstructed in this unit.
void Function145d000(Target3356370* a_arg);  // 0x145d000

class Owner14652f0
{
public:
    // Placeholder for an unknown virtual slot.
    virtual void Unk_00();
    // Placeholder for an unknown virtual slot.
    virtual void Unk_01();
    // Makes a copy of this object's field in a new object, stores it with its function in the result record and returns the record.
    virtual Holder14652f0* Function14652f0(Holder14652f0* a_result);  // compared: 0x14652f0

    std::uint64_t unk08;  // 08
};
