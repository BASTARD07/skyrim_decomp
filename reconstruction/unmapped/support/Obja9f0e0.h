// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja9f0e0, Obja9f0e0::Functiona9f0e0, Calleea9f1e0, Member0_a9f0e0, Obja9f0e0::unk00, Obja9f0e0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_a9f0e0
{
};

void Calleea9f1e0();  // callee at 0xa9f1e0, declared only

// A partial view of the class that owns the function.
class Obja9f0e0
{
public:
    Member0_a9f0e0* Functiona9f0e0();

    std::uint64_t unk00;  // 00
    Member0_a9f0e0 unk08;  // 08
};
