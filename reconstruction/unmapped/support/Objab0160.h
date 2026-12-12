// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab0160, Objab0160::Functionab0160, Calleeab0540, a_arg1, a_arg2, DataAab0160, DataAab0160::unk00, DataAab0160::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objab0160;

struct DataAab0160
{
    void* unk00;  // 00
    void* unk08;  // 08
};

void Calleeab0540(Objab0160*, void*, void*, std::uint64_t);  // callee at 0xab0540, declared only

// A partial view of the class that owns the function.
class Objab0160
{
public:
    Objab0160& Functionab0160(DataAab0160* a_arg1, std::uint64_t a_arg2);
};
