// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x14652f0 (unmapped/support/Owner14652f0_14652f0): source copied, the class names and the function that the guard calls replaced.
// Owner1465350, Copy1465350, Holder1465350, Guard1465350, Unk_00, Unk_01, Function1465350, Function145d000, unk08, object, function: GUESS(low) STANDIN; classes unknown, only what the function uses is declared; Function145d000 is declared here and defined elsewhere
// Function145cfa0, Target3356370: GUESS(low) STANDIN; declared in the included headers
// acquire, g_allocator3356368: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>
#include <cstddef>

#include "FreeFunction_145cfa0.h"

// The object that is made as a copy; it is polymorphic and holds one pointer-sized field.
class Copy1465350
{
public:
    // Placeholder for an unknown virtual slot.
    virtual void Unk_00();

    std::uint64_t unk08;  // 08
};

// Result record: an object and the function that goes with it.
struct Holder1465350
{
    Copy1465350* object;                     // 00
    void (*function)(Target3356370* a_arg);  // 08
};

// Scope guard without data: its destructor calls the shared function with null, so the call is made however the
// scope ends, by a return or by an exception passing through. The function makes the call on both ways out.
struct Guard1465350
{
    // Calls the shared function with null.
    ~Guard1465350() { Function145cfa0(nullptr); }
};

// Function whose address is stored in the result; not reconstructed in this unit (0x145d000).
void Function145d000(Target3356370* a_arg);

class Owner1465350
{
public:
    // Placeholder for an unknown virtual slot.
    virtual void Unk_00();
    // Placeholder for an unknown virtual slot.
    virtual void Unk_01();
    // Makes a copy of this object's field in a new object, stores it with its function in the result record and returns the record.
    virtual Holder1465350* Function1465350(Holder1465350* a_result);  // compared: 0x1465350

    std::uint64_t unk08;  // 08
};
