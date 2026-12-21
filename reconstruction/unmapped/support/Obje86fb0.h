// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xc58a60 (unmapped/support/Objc58a60): source copied, names replaced by placeholders; parts it does not use are left out.
// Obje86fb0, Obje86fb0::Functione86fb0, a_arg1, DataAe86fb0, DataAe86fb0::unk00, DataAe86fb0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
#pragma once
#include <cstdint>

struct DataAe86fb0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};

// The class that owns the function is not identified; this one has a placeholder name.
class Obje86fb0
{
public:
    std::uint32_t Functione86fb0(DataAe86fb0* a_arg1) const;
};
