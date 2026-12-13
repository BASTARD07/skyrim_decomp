// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5a190, Objc5a190::Functionc5a190, Calleec5a630, a_arg1, Objc5a190::unk00, Objc5a190::unk08, Objc5a190::unk10, DataAc5a190, DataAc5a190::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAc5a190;

struct DataAc5a190
{
    float unk00;  // 00
};

float Calleec5a630(void*);  // callee at 0xc5a630, declared only

// A partial view of the class that owns the function.
class Objc5a190
{
public:
    Objc5a190& Functionc5a190(DataAc5a190* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
