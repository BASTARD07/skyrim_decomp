// Source exposure: mixed (community declarations; CrashLogger PDB layout; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and CrashLogger PDB layout
// TESObjectCELL, INTERIOR_DATA, BGSLightingTemplate, BGSLightingTemplate::data, cellFlags, lightingTemplate, fresnelPower, lightingTemplateInheritanceFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// GetFogPower: GUESS(low) STANDIN; it returns fresnelPower, the last member of the ambient lighting block that starts at 28 in the PDB
// unknown00, unknown48: GUESS(low) STANDIN
#pragma once

#include "TESObjectCELL_2bf630.h"

#include <cstddef>
#include <cstdint>

struct INTERIOR_DATA
{
    std::uint8_t  unknown00[0x44];                   // 00
    float         fresnelPower;                      // 44
    std::uint8_t  unknown48[0x10];                   // 48
    std::uint32_t lightingTemplateInheritanceFlags;  // 58
};
static_assert(offsetof(INTERIOR_DATA, fresnelPower) == 0x44, "fresnelPower offset");
static_assert(offsetof(INTERIOR_DATA, lightingTemplateInheritanceFlags) == 0x58, "inheritanceFlags offset");

class BGSLightingTemplate : public TESForm
{
public:
    float GetFogPower() const;

    INTERIOR_DATA data;  // 20
};
static_assert(offsetof(BGSLightingTemplate, data) == 0x20, "lighting data offset");
