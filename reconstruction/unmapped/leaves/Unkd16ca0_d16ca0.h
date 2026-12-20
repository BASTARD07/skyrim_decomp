// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xcf58d0 (unmapped/leaves/Unkcf58d0_cf58d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unkd16ca0: STANDIN GUESS(low)
// Unkd16ca0::Functiond16ca0, Objectd16ca0, Objectd16ca0::unk00, Objectd16ca0::unk30, a_object: GUESS(low)
#pragma once
#include <cstdint>

struct Objectd16ca0
{
    std::uint8_t unk00[0x30];  // 00
    void*        unk30;        // 30
};

class Unkd16ca0
{
public:
    void* Functiond16ca0(const Objectd16ca0* a_object) const;
};
