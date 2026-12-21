// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xf1c2c0 (unmapped/support/Objf1c2c0): source copied, names replaced by placeholders; declarations added where its code needs them.
// Obje28370, Obje28370::Functione28370, a_arg1, Obje28370::unk00, Obje28370::unk08, Obje28370::unk10, Obje28370::unk18, Obje28370::unk20, Obje28370::unk50, Obje28370::unk58, Obje28370::unk5c, DataAe28370, DataAe28370::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
#pragma once
#include <cstdint>

struct DataAe28370
{
    std::uint32_t unk00;  // 00
};

// The class that owns the function is not identified; this one has a placeholder name.
class Obje28370
{
public:
    std::uint64_t Functione28370(DataAe28370* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20[6];  // 20
    std::uint64_t unk50;  // 50
    std::uint32_t unk58;  // 58
    std::uint32_t unk5c;  // 5c
};
