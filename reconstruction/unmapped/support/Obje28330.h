// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xf1c2c0 (unmapped/support/Objf1c2c0): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Obje28330, Obje28330::Functione28330, a_arg1, Obje28330::unk00, Obje28330::unk08, Obje28330::unk10, Obje28330::unk18, Obje28330::unk20, Obje28330::unk28, Obje28330::unk30, Obje28330::unk38, Obje28330::unk40, Obje28330::unk48, Obje28330::unk50, Obje28330::unk58, DataAe28330, DataAe28330::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
#pragma once
#include <cstdint>

struct DataAe28330
{
    std::uint32_t unk00;  // 00
};

// The class that owns the function is not identified; this one has a placeholder name.
class Obje28330
{
public:
    std::uint64_t Functione28330(DataAe28330* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint32_t unk58;  // 58
};
