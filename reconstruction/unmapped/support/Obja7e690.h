// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja7e690, Obja7e690::Functiona7e690, it, Calleea7ca20, DataAa7e690, DataAa7e690::unk00, DataAa7e690::unk08, DataAa7e690::unk10, DataAa7e690::unk18, DataAa7e690::unk20, DataAa7e690::unk28, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAa7e690;

struct DataAa7e690
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

void Calleea7ca20(DataAa7e690*);  // callee at 0xa7ca20, declared only

// A partial view of the class that owns the function.
class Obja7e690
{
public:
    void Functiona7e690(DataAa7e690* a_arg1, DataAa7e690* a_arg2);
};
