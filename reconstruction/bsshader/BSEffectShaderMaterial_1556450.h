// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSEffectShaderMaterial, ComputeCRC32_1412FE8C0: CRASHLOGGER_PDB(59818@2026.10.24); the class and function names come from the PDB name map, never identity evidence
// HashStringField, FlagHash, HashRecord: GUESS(low); free function names and prototypes are read from the task function table, not from the image
// unk38, unk48, unk58, unk68, unk6C, unk70, unk78, unk80, unk81, Color4: GUESS(low); offsets are read from the pinned listing
#pragma once

#include <cstdint>
#include <cstddef>

#include "generated/crashlogger_pdb/types/BSShaderMaterial.h"

struct Color4
{
    float r;
    float g;
    float b;
    float a;
};
static_assert(sizeof(Color4) == 0x10, "Color4 size");

void HashStringField(std::uint32_t* a_result, const char* a_data, std::uint32_t a_length);
std::uint32_t FlagHash(void* a_flags, std::uint32_t a_value);
void HashRecord(std::uint32_t* a_result, void* a_data, std::uint32_t a_length);

class BSEffectShaderMaterial : public BSShaderMaterial
{
public:
    std::uint32_t ComputeCRC32_1412FE8C0(std::uint32_t a_flags);  // compared: 0x1556450

    Color4 unk38;             // 38
    Color4 unk48;             // 48
    Color4 unk58;             // 58
    float unk68;             // 68
    float unk6C;             // 6C
    const char* unk70;        // 70
    const char* unk78;        // 78
    std::uint8_t unk80;       // 80
    std::uint8_t unk81;       // 81
    std::uint8_t unk82[0x06];  // 82
};
static_assert(sizeof(BSEffectShaderMaterial) == 0x88, "BSEffectShaderMaterial size");
static_assert(offsetof(BSEffectShaderMaterial, unk70) == 0x70, "name offset");
static_assert(offsetof(BSEffectShaderMaterial, unk78) == 0x78, "second name offset");
static_assert(offsetof(BSEffectShaderMaterial, unk80) == 0x80, "flag offset");
