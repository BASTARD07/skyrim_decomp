// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x12cc270 (unmapped/support/Obj12cc270): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them; parts it does not use are left out.
// Objdb06c0, Objdb06c0::Functiondb06c0, Callee12cc830, Objdb06c0::unk00, Objdb06c0::unk70: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
#pragma once
#include <cstdint>

void Callee12cc830();

// The class that owns the function is not identified; this one has a placeholder name.
class Objdb06c0
{
public:
    void Functiondb06c0();

    std::uint64_t unk00[14];  // 00
    std::uint64_t unk70;  // 70
};
