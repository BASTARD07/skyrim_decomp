// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja7e6d0, Obja7e6d0::Functiona7e6d0, it, Calleea7ca90, DataAa7e6d0, DataAa7e6d0::unk00, DataAa7e6d0::unk08, DataAa7e6d0::unk10, DataAa7e6d0::unk18, DataAa7e6d0::unk20, DataAa7e6d0::unk28, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAa7e6d0;

struct DataAa7e6d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

void Calleea7ca90(DataAa7e6d0*);  // callee at 0xa7ca90, declared only

// A partial view of the class that owns the function.
class Obja7e6d0
{
public:
    void Functiona7e6d0(DataAa7e6d0* a_arg1, DataAa7e6d0* a_arg2);
};
