// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xc58a60 (unmapped/support/Objc58a60): source copied, names replaced by placeholders; parts it does not use are left out.
// Obje86f90, Obje86f90::Functione86f90, a_arg1, DataAe86f90, DataAe86f90::unk00, DataAe86f90::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
#pragma once
#include <cstdint>

struct DataAe86f90
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

// The class that owns the function is not identified; this one has a placeholder name.
class Obje86f90
{
public:
    std::uint32_t Functione86f90(DataAe86f90* a_arg1) const;
};
