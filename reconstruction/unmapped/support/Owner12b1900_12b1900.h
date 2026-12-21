// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xa6c980 (unmapped/support/Ownera6c980_a6c980): source copied, the class names and the copy constructor of the second captured object replaced.
// Owner12b1900, Owner12b1900::Unk_00, Owner12b1900::Function12b1900, Owner12b1900::unk08, Functor12b1900, Functor12b1900::unk00, Functor12b1900::unk08, a_other, a_where: GUESS(low) STANDIN; the class stands for a stored callable wrapper, which the image's type information shows at this place; the name here is a placeholder, only what the function uses is declared
// Capture12b1900, Capture12b1900::Capture12b1900, Capture12b1900::~Capture12b1900, Capture12b1900::unk00: GUESS(low) STANDIN; the second captured value, only its copy is used
#pragma once

#include <cstdint>

// Second captured value of the stored callable.
struct Capture12b1900
{
    // Called but not reconstructed here: the copy constructor (0x12abb60) and the destructor.
    Capture12b1900(const Capture12b1900& a_other);
    ~Capture12b1900();

    std::uint64_t unk00;  // 00
};

// The stored callable: its own value and the second captured value.
struct Functor12b1900
{
    std::uint64_t unk00;   // 00
    Capture12b1900 unk08;   // 08
};

class Owner12b1900
{
public:
    // Slot 0 is a placeholder; it is not reconstructed here and has no definition in this unit.
    virtual void Unk_00();  // 00

    // Makes a copy of this object in the memory given and returns that memory.
    virtual void* Function12b1900(void* a_where) const;  // 01; compared: 0x12b1900

    Functor12b1900 unk08;   // 08
};
