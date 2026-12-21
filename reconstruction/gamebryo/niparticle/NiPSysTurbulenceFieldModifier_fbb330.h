// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiPSysTurbulenceFieldModifier, NiPSysFieldModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysTurbulenceFieldModifier::NiPSysTurbulenceFieldModifier, frequency, inverseFrequency, unk58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiPSysFieldModifier
{
public:
    NiPSysFieldModifier(void* a_arg2, void* a_arg3, void* a_arg4, float a_arg5, std::uint8_t a_arg6, float a_arg7);
    virtual ~NiPSysFieldModifier();

    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(NiPSysFieldModifier) == 0x50, "NiPSysFieldModifier size");

class NiPSysTurbulenceFieldModifier : public NiPSysFieldModifier
{
public:
    NiPSysTurbulenceFieldModifier(void* a_arg2, void* a_arg3, void* a_arg4, float a_arg5, std::uint8_t a_arg6, float a_arg7, float a_frequency);
    ~NiPSysTurbulenceFieldModifier() override;

    float frequency;         // 50
    float inverseFrequency;  // 54
    float unk58;             // 58
};
static_assert(offsetof(NiPSysTurbulenceFieldModifier, frequency) == 0x50, "frequency offset");
static_assert(offsetof(NiPSysTurbulenceFieldModifier, inverseFrequency) == 0x54, "inverseFrequency offset");
static_assert(offsetof(NiPSysTurbulenceFieldModifier, unk58) == 0x58, "unk58 offset");
