// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xfb3860 NiPSysMeshEmitter::Func43_140D1B100
// NiPSysMeshEmitter: GUESS(low)
// NiPSysMeshEmitter::Func43_140D1B100: CRASHLOGGER_PDB(59818@2026.10.24)
// field78, field84, emissionType, UpdateElemfb3860: GUESS(low); the array data pointer, its
// element count, the emission mode word and the per-element update call this body uses
#pragma once

#include <cstdint>

class NiPSysMeshEmitter
{
public:
    void Func43_140D1B100(void* a_arg1, void* a_arg2);  // compared: 0xfb3860
    void UpdateElemfb3860(void* a_element, void* a_arg1, void* a_arg2);  // callee at 0xfb3920

    std::uint8_t unknown00[0x78];  // 00
    void**       field78;          // 78
    std::uint8_t unknown80[0x4];   // 80
    std::uint16_t field84;         // 84
    std::uint8_t unknown86[0x1E];  // 86
    std::uint32_t emissionType;    // A4
};
