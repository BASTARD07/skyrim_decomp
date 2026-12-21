// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xe297d0 (unmapped/support/Obje297d0): source copied, names replaced by placeholders.
// Obje297f0, Obje297f0::Functione297f0, g_unke297f0_0, Member0_e297f0, Calleee22ec0, a_arg1, a_arg2, Obje297f0::unk00, Obje297f0::unk08, Obje297f0::unk10, Obje297f0::unk18, Obje297f0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
#pragma once
#include <cstdint>

struct Member0_e297f0
{
};

// The global is declared only; its definition is not part of this unit.
extern float g_unke297f0_0;

void Calleee22ec0(Member0_e297f0*, std::uint64_t, std::uint64_t, float);

// The class that owns the function is not identified; this one has a placeholder name.
class Obje297f0
{
public:
    void Functione297f0(std::uint64_t a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_e297f0 unk20;  // 20
};
