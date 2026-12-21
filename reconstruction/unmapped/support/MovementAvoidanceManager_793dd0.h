// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// MovementAvoidanceManager: CRASHLOGGER_PDB(59818@2026.10.24)
// Pair793dd0, Form793dd0, g_defaultPairX, g_defaultPairY, LookupForm793dd0, Helper793eb0, Func2_1406EBF40, x, y, unk00, formType, formId, arg2, arg3, outPair, form: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pair793dd0 {
    std::uint32_t x;
    std::uint32_t y;
};

extern const std::uint32_t g_defaultPairX;  // rva: 0x20d45d8
extern const std::uint32_t g_defaultPairY;  // rva: 0x20d45dc

struct Form793dd0 {
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
};

static_assert(offsetof(Form793dd0, formType) == 0x1A, "formType offset");

Form793dd0* LookupForm793dd0(std::uint32_t formId);  // rva: 0x1e5860

class MovementAvoidanceManager {
public:
    void Helper793eb0(
        Form793dd0* form,
        std::uint32_t formId,
        float arg2,
        float arg3,
        Pair793dd0* outPair);  // rva: 0x793eb0

    void Func2_1406EBF40(
        std::uint32_t formId,
        float arg2,
        float arg3,
        Pair793dd0* outPair);  // compared: 0x793dd0
};
