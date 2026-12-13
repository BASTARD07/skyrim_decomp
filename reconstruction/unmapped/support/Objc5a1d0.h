// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5a1d0, Objc5a1d0::Functionc5a1d0, Calleec5a630, a_arg1, Objc5a1d0::unk00, Objc5a1d0::unk08, Objc5a1d0::unk10, DataAc5a1d0, DataAc5a1d0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAc5a1d0;

struct DataAc5a1d0
{
    double unk00;  // 00
};

float Calleec5a630(void*);  // callee at 0xc5a630, declared only

// A partial view of the class that owns the function.
class Objc5a1d0
{
public:
    Objc5a1d0& Functionc5a1d0(DataAc5a1d0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
