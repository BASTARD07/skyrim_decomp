// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x12ed930 (unmapped/support/Obj12ed930): source copied, names replaced by placeholders; declarations added where its code needs them.
// Obj118d590, Obj118d590::Function118d590, Obj118d590::unk00, Obj118d590::unk08, Obj118d590::unk10, Obj118d590::unk18, Obj118d590::unk70: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
#pragma once
#include <cstdint>

// The class that owns the function is not identified; this one has a placeholder name.
class Obj118d590
{
public:
    bool Function118d590() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18[11];  // 18
    std::uint64_t unk70;  // 70
};
