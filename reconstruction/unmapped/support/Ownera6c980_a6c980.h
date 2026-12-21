// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Ownera6c980, Ownera6c980::Unk_00, Ownera6c980::Functiona6c980, Ownera6c980::unk08, Functora6c980, Functora6c980::unk00, Functora6c980::unk08, a_other, a_where: GUESS(low) STANDIN; the class stands for a stored callable wrapper, which the image's type information shows at this place; the name here is a placeholder, only what the function uses is declared
// Capturea6c980, Capturea6c980::Capturea6c980, Capturea6c980::~Capturea6c980, Capturea6c980::unk00: GUESS(low) STANDIN; the second captured value, only its copy is used
#pragma once

#include <cstdint>

// Second captured value of the stored callable.
struct Capturea6c980
{
    // Called but not reconstructed here: the copy constructor (0x584950) and the destructor.
    Capturea6c980(const Capturea6c980& a_other);
    ~Capturea6c980();

    std::uint64_t unk00;  // 00
};

// The stored callable: its own value and the second captured value.
struct Functora6c980
{
    std::uint64_t unk00;   // 00
    Capturea6c980 unk08;   // 08
};

class Ownera6c980
{
public:
    // Slot 0 is a placeholder; it is not reconstructed here and has no definition in this unit.
    virtual void Unk_00();  // 00

    // Makes a copy of this object in the memory given and returns that memory.
    virtual void* Functiona6c980(void* a_where) const;  // 01; compared: 0xa6c980

    Functora6c980 unk08;   // 08
};
