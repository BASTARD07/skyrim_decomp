// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/world/TESWaterForm_3060e0.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESWaterForm, TESWaterForm::Load: declared and labelled in the included skyrim_shared/world/TESWaterForm_3060e0.h
// TESFile, GetFormType, GetTESChunkID, SeekNextSubrecord, ReadData, chunkSize, fog, unkC4: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoScrapBuffer, swapBytes, ReadReference, ReadPoint, LoadFormFlags_1e6900, LoadFullName1e83d0, ReadTexture1f3100, SwapColorData307920, Function1df190, LoadColorData1e37d0, LoadScripts1e6640: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdlib>

#include "bscore/AutoMemContext.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/FormChunkReader29ec80.h"
#include "skyrim_shared/world/TESWaterForm_3060e0.h"

// Partial view: only what the compared function reads or calls is declared.
class TESFile
{
public:
    std::uint8_t GetFormType();                                   // callee at 0x1cd7d0
    std::int32_t GetTESChunkID();                             // callee at 0x1cdc10
    bool         SeekNextSubrecord();                             // callee at 0x1cdc60
    bool         ReadData(void* a_buffer, std::uint32_t a_size);  // callee at 0x1cdd10

    std::uint8_t  unk000[0x2A0];  // 000
    std::uint32_t chunkSize;      // 2A0
    std::uint8_t  unk2A4[0x45];   // 2A4
    bool          swapBytes;      // 2E9
};
static_assert(offsetof(TESFile, chunkSize) == 0x2A0, "chunkSize offset");
static_assert(offsetof(TESFile, swapBytes) == 0x2E9, "swapBytes offset");

// Memory for a short time, given back at the end of the scope.
class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t a_size, std::uint32_t a_alignment);  // callee at 0xcddf40
    ~AutoScrapBuffer();                                              // callee at 0xcddfd0

    void* data;  // 00
};

void LoadFormFlags_1e6900(TESForm* a_form, TESFile* a_file);         // callee at 0x1e6900
void LoadFullName1e83d0(TESFullName* a_name, TESFile* a_file);       // callee at 0x1e83d0
void ReadTexture1f3100(TESTexture* a_texture, TESFile* a_file);      // callee at 0x1f3100
void SwapColorData307920(WaterShaderData* a_data);                   // callee at 0x307920
