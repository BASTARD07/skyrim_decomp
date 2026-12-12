// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb642c0, Objb642c0::Functionb642c0, Calleeb83270, a_arg1, DataAb642c0, DataAb642c0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb642c0;

struct DataAb642c0
{
    std::uint8_t unk00;  // 00
};

std::uint64_t Calleeb83270(Objb642c0*, std::uint32_t);  // callee at 0xb83270, declared only

// A partial view of the class that owns the function.
class Objb642c0
{
public:
    DataAb642c0* Functionb642c0(DataAb642c0* a_arg1);
};
