// Source exposure: mixed (community declarations and the contributor-owned pack).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names follow the cited declarations.
// TESFile, TESFile::file: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::fileOffset, BSFile::seek, BSFile::auxTrueFilePos, BSFile::trueFilePos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::Function1ce330, TESFile::Function1cfe50, unknown08, g_seekOrigin: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BSFile
{
public:
    virtual ~BSFile();
    virtual void FunctionSlot01();
    virtual void FunctionSlot02();
    virtual void FunctionSlot03();
    virtual void FunctionSlot04();
    virtual void FunctionSlot05();
    virtual void seek(std::int32_t offset, std::int32_t origin);

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint32_t auxTrueFilePos;  // 58
    std::uint8_t unknown5C[0x170 - 0x5C];
    std::uint32_t trueFilePos;  // 170
};

class TESFile
{
public:
    bool Function1ce330(const void* header, std::int32_t offset);

private:
    std::uint32_t Function1cfe50(const void* data, std::uint32_t size);

    std::uint8_t unknown00[0x38];  // 00
    BSFile* file;                  // 38
    std::uint8_t unknown40[0x2A8 - 0x40];
    std::uint32_t fileOffset;      // 2A8
    std::uint8_t unknown2AC[0x4C8 - 0x2AC];
};
static_assert(sizeof(TESFile) == 0x4C8, "TESFile size");
