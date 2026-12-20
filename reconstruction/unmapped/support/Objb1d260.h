// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x61f720 (unmapped/support/Obj61f720): source copied, names replaced by placeholders.
// Objb1d260, Objb1d260::Functionb1d260, Callee15a743c, Objb1d260::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once
#include <cstdint>

void Callee15a743c(void*, std::uint32_t);

// A partial view of the class that owns the function.
class Objb1d260
{
public:
    void Functionb1d260();

    void* unk00;  // 00
};
