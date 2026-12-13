// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja68c40, Obja68c40::Functiona68c40, Callee604300, Calleea6d240, a_arg1, Obja68c40::unk00, Obja68c40::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee604300(std::uint64_t);  // callee at 0x604300, declared only
std::uint64_t Calleea6d240(void*, std::uint64_t);  // callee at 0xa6d240, declared only

// A partial view of the class that owns the function.
class Obja68c40
{
public:
    void Functiona68c40(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
};
