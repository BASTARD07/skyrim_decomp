// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xb73200 (unmapped/support/Objb73200): source copied, names replaced by placeholders; declarations added where its code needs them.
// Objd7fdd0, Objd7fdd0::Functiond7fdd0, a_arg1, Objd7fdd0::unk00, Objd7fdd0::unk08, Objd7fdd0::unk10, DataAd7fdd0, DataAd7fdd0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
// unk67: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstdint>

struct DataAd7fdd0
{
    std::uint8_t unk00;  // 00
};

// The class that owns the function is not identified; this one has a placeholder name.
class Objd7fdd0
{
public:
    DataAd7fdd0* Functiond7fdd0(DataAd7fdd0* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10[87];  // 10
    std::uint8_t unk67;  // 67
};
