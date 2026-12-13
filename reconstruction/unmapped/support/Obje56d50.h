// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje56d50, Obje56d50::Functione56d50, Calleedf0f70, Calleee56f10, Obje56d50::unk00, Obje56d50::unk08, Obje56d50::unk10, Obje56d50::unk18, Obje56d50::unk20, Obje56d50::unk24: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje56d50;

std::uint64_t Calleedf0f70();  // callee at 0xdf0f70, declared only
void Calleee56f10(Obje56d50*, std::uint64_t);  // callee at 0xe56f10, declared only

// A partial view of the class that owns the function.
class Obje56d50
{
public:
    Obje56d50& Functione56d50();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
};
