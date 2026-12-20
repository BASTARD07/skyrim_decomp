// Source exposure: mixed (community headers; compared functions from the pinned image; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataRefOLD, BGSPackageDataRefOLD::Function44dea0, unk18: GUESS(low); the class name is the queue's, the member offset comes from the listing
// TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the three methods and the flag byte the body reads are declared
// TESFile::GetTESChunkID, TESFile::ReadData, TESFile::SeekNextSubrecord: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile::unk2E9: GUESS(low); the byte at 0x2E9 is the flag after which the read word is byte-swapped
#pragma once

#include <cstddef>
#include <cstdint>

// TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class TESFile
{
public:
    std::uint32_t GetTESChunkID();                              // 0x1cdc10
    bool          ReadData(void* a_buf, std::uint32_t a_size);  // 0x1cdd10
    bool          SeekNextSubrecord();                          // 0x1cdc60

    std::uint64_t unk000_q[93];
    std::uint8_t unk2E8;
    std::uint8_t unk2E9;         // 2E9
};

class BGSPackageDataRefOLD
{
public:
    void Function44dea0(TESFile* a_file);  // compared: 0x44dea0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;           // 18
};
static_assert(offsetof(BGSPackageDataRefOLD, unk18) == 0x18, "unk18 offset");
