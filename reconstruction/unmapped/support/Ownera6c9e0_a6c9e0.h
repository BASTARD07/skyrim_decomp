// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xa6c980 (unmapped/support/Ownera6c980_a6c980): source copied, the class names and the copy constructor of the second captured object replaced.
// Ownera6c9e0, Ownera6c9e0::Unk_00, Ownera6c9e0::Functiona6c9e0, Ownera6c9e0::unk08, Functora6c9e0, Functora6c9e0::unk00, Functora6c9e0::unk08, a_other, a_where: GUESS(low) STANDIN; the class stands for a stored callable wrapper whose type information names it, only what the function uses is declared
// Capturea6c9e0, Capturea6c9e0::Capturea6c9e0, Capturea6c9e0::~Capturea6c9e0, Capturea6c9e0::unk00: GUESS(low) STANDIN; the second captured value, only its copy is used
#pragma once

#include <cstdint>

// Second captured value of the stored callable.
struct Capturea6c9e0
{
    // Called but not reconstructed here: the copy constructor (0x584b00) and the destructor.
    Capturea6c9e0(const Capturea6c9e0& a_other);
    ~Capturea6c9e0();

    std::uint64_t unk00;  // 00
};

// The stored callable: its own value and the second captured value.
struct Functora6c9e0
{
    std::uint64_t unk00;   // 00
    Capturea6c9e0 unk08;   // 08
};

class Ownera6c9e0
{
public:
    // Slot 0 is a placeholder; it is not reconstructed here and has no definition in this unit.
    virtual void Unk_00();  // 00

    // Makes a copy of this object in the memory given and returns that memory.
    virtual void* Functiona6c9e0(void* a_where) const;  // 01; compared: 0xa6c9e0

    Functora6c9e0 unk08;   // 08
};
