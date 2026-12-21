// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1556450 BSEffectShaderMaterial::ComputeCRC32_1412FE8C0
// Adapted bodies: none
#include "BSEffectShaderMaterial_1556450.h"

// Computes a checksum over the material's color, float, string, and flag fields.
std::uint32_t BSEffectShaderMaterial::ComputeCRC32_1412FE8C0(std::uint32_t a_flags)
{
    struct MaterialChecksum
    {
        Color4 unk00;
        float unk10;
        Color4 unk14;
        float unk24;
        std::uint32_t unk28;
        std::uint32_t unk2C;
        std::uint8_t unk30;
        std::uint8_t unk31;
        std::uint8_t unk32;
        std::uint8_t unk33;
        std::uint32_t unk34;
    };
    MaterialChecksum record;
    record.unk00 = unk38;
    record.unk10 = unk68;
    record.unk14 = unk48;
    record.unk24 = unk6C;
    HashStringField(&record.unk28, unk70, 0);
    HashStringField(&record.unk2C, unk78, 0);
    record.unk30 = unk80;
    record.unk31 = unk81;
    record.unk32 = 0;
    record.unk33 = 0;
    record.unk34 = FlagHash(this, a_flags);
    std::uint32_t result;
    HashRecord(&result, &record, sizeof(record));
    return result;
}
