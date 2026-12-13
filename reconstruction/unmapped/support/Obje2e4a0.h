// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje2e4a0, Obje2e4a0::Functione2e4a0, Calleee2e6d0, Callee15a97ec, a_arg1, Obje2e4a0::unk00, Obje2e4a0::unk08, Obje2e4a0::unk10, Obje2e4a0::unk18, DataAe2e4a0, DataAe2e4a0::unk00, DataAe2e4a0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje2e4a0;

struct DataAe2e4a0
{
    void* unk00;  // 00
    std::uint64_t unk08;  // 08
};

std::uint8_t Calleee2e6d0(Obje2e4a0*, std::uint64_t);  // callee at 0xe2e6d0, declared only
void Callee15a97ec(void*, void*, std::uint64_t);  // callee at 0x15a97ec, declared only

// A partial view of the class that owns the function.
class Obje2e4a0
{
public:
    Obje2e4a0& Functione2e4a0(DataAe2e4a0* a_arg1);

    void* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
