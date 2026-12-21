// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xbb4d60 BSOffsetAnimationGenerator::Functionbb4d60
// BSOffsetAnimationGenerator, Functionbb4d60, Functionadc030, Functionace660, Functionaa6960, field50, state42: GUESS(low); names and shapes not taken from a source
// Functionaa5f70: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>

class BSOffsetAnimationGenerator
{
public:
    void Functionbb4d60(void* a_arg2, void* a_arg3);  // compared: 0xbb4d60

    std::uint8_t unk00[0x42];                 // 00
    std::uint8_t state42;                      // 42 flag checked at +0x42
    std::uint8_t unk43[0x0D];                 // 43
    BSOffsetAnimationGenerator* field50;       // 50 pointer read at +0x50
};
