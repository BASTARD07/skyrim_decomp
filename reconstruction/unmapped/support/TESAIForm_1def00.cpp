// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1def00 TESAIForm::sub_14018E2D0
// Adapted bodies: none
#include "TESAIForm_1def00.h"

// Unpacks AI form bitfields and 16-bit values into a 20-byte buffer and serializes it when bit 3 of flags is set.
void TESAIForm::sub_14018E2D0(SaveBuffer1def00* a_buffer) const
{
    if (static_cast<bool>((a_buffer->flags >> 3) & 1u)) {
        SerializedAIData1def00 data;
        data.field00 = static_cast<std::uint8_t>(packedData.field00);
        data.field01 = static_cast<std::uint8_t>(packedData.field01);
        data.field02 = static_cast<std::uint8_t>(packedData.field02);
        data.field03 = static_cast<std::uint8_t>(packedData.field03);
        data.field04 = static_cast<std::uint8_t>(packedData.field04);
        data.field05 = static_cast<std::uint8_t>(packedData.field05);
        data.field06 = static_cast<std::uint8_t>(packedData.field06);
        data.field08 = field0C;
        data.field0C = field0E;
        data.field10 = field10;
        a_buffer->SaveDataEndian(&data, sizeof(data), 1u, 0u);
    }
}
