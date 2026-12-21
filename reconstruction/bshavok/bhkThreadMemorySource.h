// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkThreadMemorySource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkThreadMemorySource::sub_140E39380: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryBlock10e4220, header, unk08, kPageAlign, kHeaderSize, kSizeMask, kDecommittedFlag, kMemDecommit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "generated/crashlogger_pdb/types/hkMemoryAllocator.h"

struct MemoryBlock10e4220
{
    std::uint64_t header;  // 00
};
static_assert(offsetof(MemoryBlock10e4220, header) == 0x00, "MemoryBlock10e4220::header offset");

class bhkThreadMemorySource : public hkMemoryAllocator
{
public:
    void sub_140E39380(MemoryBlock10e4220* a_block);  // compared: 0x10e4220

    std::uint8_t unk08[0xD0];  // 08
};
static_assert(sizeof(bhkThreadMemorySource) == 0xD8, "bhkThreadMemorySource size");
