// Source exposure: mixed (pinned image listing; reconstruction headers for the callees).
// Code origin: original, from the pinned image listing and the accepted base-unit layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCapsuleBV: GUESS(low)
// NiCapsuleBV::Func1_140CA1950: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk14, unk20, unknown24, unk3C, PutScalar: GUESS(low); storage names invented for the measured member offsets
#pragma once

#include <cstdint>
#include <cstddef>

#include "NiBoundingVolume_f25b40.h"
#include "Unlockedc070.h"

class NiCapsuleBV : public NiBoundingVolume
{
public:
    void Func1_140CA1950(NiStream& stream);  // compared: 0xf386f0

    Unlockedc070  unk08;               // 08
    Unlockedc070  unk14;               // 14
    std::uint32_t unk20;               // 20
    std::uint8_t  unknown24[0x18];     // 24
    std::uint32_t unk3C;               // 3C
};
static_assert(sizeof(NiCapsuleBV) == 0x40, "NiCapsuleBV size");
