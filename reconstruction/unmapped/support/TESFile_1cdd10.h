// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFile, TESFile::ReadData, a_buf, a_offset, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::ReadData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile::SeekRaw, TESFile::Function1cfc50, TESFile::Function1cee10, TESFile::Function1cee60, Function1e5ce0, g_tes4RecordType, g_seekOrigin, unk000, unk284, unk288, unk28C, unk290, unk29C, unk2A0, unk2A4, unk2A8, unk2AC, unk2B0, unk2B4, unk4A0, unk4A8, a_maxSize, a_origin, a_type, a_out, a_outLen: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetLastError();
__declspec(dllimport) unsigned long __stdcall FormatMessageA(
    unsigned long dwFlags,
    const void* lpSource,
    unsigned long dwMessageId,
    unsigned long dwLanguageId,
    char* lpBuffer,
    unsigned long nSize,
    char** Arguments);
__declspec(dllimport) void* __stdcall LocalFree(void* hMem);
}

void Function1e5ce0(std::uint32_t a_type, char* a_out, std::uint32_t a_outLen);

extern std::uint32_t g_tes4RecordType;
extern std::uint32_t g_seekOrigin;

class TESFile
{
public:
    bool ReadData(void* a_buf, std::uint32_t a_maxSize);  // compared: 0x1cdd10
    void SeekRaw(std::uint32_t a_offset, std::uint32_t a_origin);
    std::uint32_t Function1cfc50(void* a_buf, std::uint32_t a_size);
    char* Function1cee10();
    void Function1cee60();

    std::uint8_t unk000[0x284];  // 000
    std::uint32_t unk284;        // 284
    std::uint32_t unk288;        // 288
    std::uint32_t unk28C;        // 28C
    std::uint8_t unk290[0x0C];   // 290
    std::uint32_t unk29C;        // 29C
    std::uint32_t unk2A0;        // 2A0
    std::uint32_t unk2A4;        // 2A4
    std::uint32_t unk2A8;        // 2A8
    std::uint32_t unk2AC;        // 2AC
    std::uint32_t unk2B0;        // 2B0
    std::uint8_t unk2B4[0x1EC];  // 2B4
    char* unk4A0;                // 4A0
    std::uint8_t unk4A8[0x20];   // 4A8
};
static_assert(sizeof(TESFile) == 0x4C8, "TESFile size");
static_assert(offsetof(TESFile, unk284) == 0x284, "TESFile::unk284 offset");
static_assert(offsetof(TESFile, unk28C) == 0x28C, "TESFile::unk28C offset");
static_assert(offsetof(TESFile, unk29C) == 0x29C, "TESFile::unk29C offset");
static_assert(offsetof(TESFile, unk2A0) == 0x2A0, "TESFile::unk2A0 offset");
static_assert(offsetof(TESFile, unk2A8) == 0x2A8, "TESFile::unk2A8 offset");
static_assert(offsetof(TESFile, unk2AC) == 0x2AC, "TESFile::unk2AC offset");
static_assert(offsetof(TESFile, unk2B0) == 0x2B0, "TESFile::unk2B0 offset");
static_assert(offsetof(TESFile, unk4A0) == 0x4A0, "TESFile::unk4A0 offset");
