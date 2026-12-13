// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje2e5f0, Obje2e5f0::Functione2e5f0, Calleed05b60, Calleee2e6d0, Calleed04c20, a_arg1, Obje2e5f0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje2e5f0;

std::uint64_t Calleed05b60(std::uint64_t, std::uint64_t);  // callee at 0xd05b60, declared only
std::uint8_t Calleee2e6d0(Obje2e5f0*, std::uint64_t);  // callee at 0xe2e6d0, declared only
void Calleed04c20(void*, std::uint64_t, std::uint64_t);  // callee at 0xd04c20, declared only

// A partial view of the class that owns the function.
class Obje2e5f0
{
public:
    Obje2e5f0& Functione2e5f0(std::uint64_t a_arg1);

    void* unk00;  // 00
};
