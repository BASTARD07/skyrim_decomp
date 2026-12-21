// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1526a40 BSLightingShaderMaterialFacegen::ComputeCRC32
// Adapted bodies: none
#include "BSLightingShaderMaterialFacegen_1526a40.h"

std::uint32_t BSLightingShaderMaterialFacegen::ComputeCRC32(unsigned int a_seed)
{
    struct ChecksumFields
    {
        std::uint32_t field00;
        std::uint32_t field04;
        std::uint32_t field08;
        std::uint32_t field0C;
    } fields;

    if (textureSet._ptr) {
        CRC32Calculator::SizeOf32(&fields.field00, textureSet._ptr->Unk_25(2), 0);
        CRC32Calculator::SizeOf32(&fields.field08, textureSet._ptr->Unk_25(6), 0);
        CRC32Calculator::SizeOf32(&fields.field0C, textureSet._ptr->Unk_25(3), 0);
    } else {
        fields.field00 = 0;
    }
    fields.field04 = BSLightingShaderMaterialBase::ComputeCRC32(a_seed);
    std::uint32_t result;
    CRC32Calculator::SizeOfSize(&result, &fields, sizeof(fields));
    return result;
}
