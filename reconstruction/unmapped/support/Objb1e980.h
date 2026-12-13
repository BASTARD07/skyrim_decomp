// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb1e980, Objb1e980::Functionb1e980, a_arg1, Objb1e980::unk00, Objb1e980::unk08, Objb1e980::unk10, Objb1e980::unk18, Objb1e980::unk20, Objb1e980::unk28, DataAb1e980, DataAb1e980::unk00, DataAb1e980::unk08, DataAb1e980::unk10, DataAb1e980::unk18, DataAb1e980::unk20, DataAb1e980::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb1e980
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint16_t unk28;  // 28
};

// A partial view of the class that owns the function.
class Objb1e980
{
public:
    bool Functionb1e980(DataAb1e980* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint16_t unk28;  // 28
};
