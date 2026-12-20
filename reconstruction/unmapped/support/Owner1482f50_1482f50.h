// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x14652f0 (unmapped/support/Owner14652f0_14652f0): source copied, the class names and the function that the guard calls replaced.
// Owner1482f50, Copy1482f50, Holder1482f50, Guard1482f50, Unk_00, Unk_01, Function1482f50, Function145d000, unk08, object, function: GUESS(low) STANDIN; classes unknown, only what the function uses is declared; Function145d000 is declared here and defined elsewhere
// Function147e120, Target3356370: GUESS(low) STANDIN; declared in the included headers
// acquire, g_allocator3356368: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>
#include <cstddef>

#include "FreeFunction_147e120.h"

// The object that is made as a copy; it is polymorphic and holds one pointer-sized field.
class Copy1482f50
{
public:
    // Placeholder for an unknown virtual slot.
    virtual void Unk_00();

    std::uint64_t unk08;  // 08
};

// Result record: an object and the function that goes with it.
struct Holder1482f50
{
    Copy1482f50* object;                     // 00
    void (*function)(Target3356370* a_arg);  // 08
};

// Scope guard without data: its destructor calls the shared function with null, so the call is made however the
// scope ends, by a return or by an exception passing through. The function makes the call on both ways out.
struct Guard1482f50
{
    // Calls the shared function with null.
    ~Guard1482f50() { Function147e120(nullptr); }
};

// Function whose address is stored in the result; not reconstructed in this unit (0x145d000).
void Function145d000(Target3356370* a_arg);

class Owner1482f50
{
public:
    // Placeholder for an unknown virtual slot.
    virtual void Unk_00();
    // Placeholder for an unknown virtual slot.
    virtual void Unk_01();
    // Makes a copy of this object's field in a new object, stores it with its function in the result record and returns the record.
    virtual Holder1482f50* Function1482f50(Holder1482f50* a_result);  // compared: 0x1482f50

    std::uint64_t unk08;  // 08
};
