// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiControllerSequence::GetKeyTimeAtDivFreq: CRASHLOGGER_PDB(59818@2026.10.24)
// NiControllerSequence, kInvalidKeyTime_f56e10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const float kInvalidKeyTime_f56e10;  // rva: 0x17f4248

class NiControllerSequence
{
public:
    float GetKeyTime() const;            // 0xf56c40
    float GetKeyTimeAtDivFreq() const;   // compared: 0xf56e10

    std::uint8_t unk00[0x44];  // 0x00
    float frequency;           // 0x44
};
static_assert(offsetof(NiControllerSequence, frequency) == 0x44, "frequency offset");
