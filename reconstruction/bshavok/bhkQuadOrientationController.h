// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// bhkQuadOrientationController: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view, only the fields the constructor writes
// bhkQuadOrientationController::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08: GUESS(low); unknown fields named by their offsets
// Value10c9c50, g_blob1a92d08, g_value1a92d80: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// alignas(16): the compared code reads this value as one aligned 16-byte block
struct alignas(16) Value10c9c50
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

extern const Value10c9c50 g_value1a92d80;
extern const std::uint8_t g_blob1a92d08[];

// Constructor of the orientation controller; the other members are left out.
class bhkQuadOrientationController
{
public:
    bhkQuadOrientationController();  // compared: 0x10c9c50

    const void* unk00;       // 00
    std::uint8_t unk08[72];  // 08
    Value10c9c50 unk50;      // 50
};
