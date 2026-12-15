// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MultiBoundMarkerData, TESFile, TESFile::ReadData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MultiBoundMarkerData::Function190c30, MultiBoundMarkerData::unk00, MultiBoundMarkerData::unk10, MultiBoundMarkerData::unk14, MultiBoundMarkerData::unk18: GUESS(low)
// TESFile::GetTESChunkID, TESFile::unk000, TESFile::unk2E9, kMultiBoundChunkId: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Compiler intrinsic that reverses the byte order of a 32-bit value.
extern "C" unsigned long _byteswap_ulong(unsigned long);

constexpr std::uint32_t kMultiBoundChunkId = 0x4F424D58;  // 'XMBO' read as little-endian

class TESFile
{
public:
    std::uint32_t GetTESChunkID();
    bool ReadData(void* a_buf, std::uint32_t a_size);

    std::uint8_t unk000[0x2E9];  // 000
    bool unk2E9;                 // 2E9
};
static_assert(offsetof(TESFile, unk2E9) == 0x2E9, "unk2E9 offset");

class MultiBoundMarkerData
{
public:
    bool Function190c30(TESFile* a_file);

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t unk10;       // 10
    std::uint32_t unk14;       // 14
    std::uint32_t unk18;       // 18
};
static_assert(offsetof(MultiBoundMarkerData, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(MultiBoundMarkerData, unk18) == 0x18, "unk18 offset");
