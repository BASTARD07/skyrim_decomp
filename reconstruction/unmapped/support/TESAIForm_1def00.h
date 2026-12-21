// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESAIForm, BGSSaveGameBuffer::SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_14018E2D0, SaveBuffer1def00, SerializedAIData1def00, PackedAIData1def00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SerializedAIData1def00
{
    std::uint8_t field00;   // +0x00
    std::uint8_t field01;   // +0x01
    std::uint8_t field02;   // +0x02
    std::uint8_t field03;   // +0x03
    std::uint8_t field04;   // +0x04
    std::uint8_t field05;   // +0x05
    std::uint8_t field06;   // +0x06
    std::uint32_t field08;  // +0x08
    std::uint32_t field0C;  // +0x0C
    std::uint32_t field10;  // +0x10
};
static_assert(offsetof(SerializedAIData1def00, field08) == 0x08, "SerializedAIData1def00::field08 offset mismatch");
static_assert(offsetof(SerializedAIData1def00, field0C) == 0x0C, "SerializedAIData1def00::field0C offset mismatch");
static_assert(offsetof(SerializedAIData1def00, field10) == 0x10, "SerializedAIData1def00::field10 offset mismatch");
static_assert(sizeof(SerializedAIData1def00) == 0x14, "SerializedAIData1def00 size mismatch");

struct PackedAIData1def00
{
    std::uint32_t field00 : 2;
    std::uint32_t field01 : 3;
    std::uint32_t field02 : 8;
    std::uint32_t field03 : 2;
    std::uint32_t field04 : 3;
    std::uint32_t field05 : 2;
    std::uint32_t field06 : 1;
    std::uint32_t rest : 11;
};
static_assert(sizeof(PackedAIData1def00) == 0x04, "PackedAIData1def00 size mismatch");

#pragma pack(push, 1)
class SaveBuffer1def00
{
public:
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elemCount, std::uint32_t a_offset);

    std::uint8_t unk00[0x1B];  // +0x00
    std::uint32_t flags;
};
#pragma pack(pop)
static_assert(sizeof(SaveBuffer1def00) == 0x1F, "SaveBuffer1def00 size mismatch");

class TESAIForm
{
public:
    void sub_14018E2D0(SaveBuffer1def00* a_buffer) const;  // compared: 0x1def00

    std::uint8_t unk00[0x08];       // +0x00
    PackedAIData1def00 packedData;  // +0x08
    std::uint16_t field0C;          // +0x0C
    std::uint16_t field0E;          // +0x0E
    std::uint16_t field10;          // +0x10
};
static_assert(offsetof(TESAIForm, packedData) == 0x08, "TESAIForm::packedData offset mismatch");
static_assert(offsetof(TESAIForm, field0C) == 0x0C, "TESAIForm::field0C offset mismatch");
static_assert(offsetof(TESAIForm, field0E) == 0x0E, "TESAIForm::field0E offset mismatch");
static_assert(offsetof(TESAIForm, field10) == 0x10, "TESAIForm::field10 offset mismatch");
