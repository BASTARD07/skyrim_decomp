// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; sibling sources; the pinned image listing).
// Code origin: declarations as labelled; GetTempDataOffset adapted from the cited sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectCELL::GetTempDataOffset (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_b_o2.cpp:81
// TESFile, TESFileArray, IOManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what is used here
// TESFile::GetLastParent: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile::GetTempOffsetForCell: SYMBOLS(fo4-pdb)
// Functionfc7090, Functionfc70d0, ownerThreadID, g_ioManager331f570, kFileCacheSize: GUESS(low); the names of the merged units
// GetCurrentThreadId: OBSERVED; an import of the image
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESWorldSpace_2bfe20.h"
#include "TESObjectCELL_2d94b0.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// The size of the read buffer that a copy of a plugin gets.
constexpr std::uint32_t kFileCacheSize = 0x4000;

// The plugins that have a record of a form.
struct TESFileArray
{
    TESFile**     data;  // 00
    std::uint32_t size;  // 08
};
static_assert(offsetof(TESFileArray, size) == 0x8, "TESFileArray::size offset");

// Runs the file work of the game on threads of its own.
class IOManager
{
public:
    virtual ~IOManager();   // 00
    void Functionfc7090();  // callee at 0xfc7090, holds the work back
    void Functionfc70d0();  // callee at 0xfc70d0, lets it go on

    std::uint8_t  unk08[0xD0];    // 08
    std::uint32_t ownerThreadID;  // D8
};
static_assert(offsetof(IOManager, ownerThreadID) == 0xD8, "IOManager::ownerThreadID offset");

extern IOManager* g_ioManager331f570;  // data at 0x331f570

// An interior cell keeps the offset for the plugin that it comes from; other plugins keep theirs in a table of their own.
inline std::uint32_t TESObjectCELL::GetTempDataOffset(TESFile* a_file)
{
    std::uint32_t offset = 0;
    if (IsInteriorCell()) {
        TESFile* const parent = a_file->GetLastParent();
        TESFile* const first = GetFileForForm(this, 0);
        if ((parent ? parent : a_file) == first) {
            offset = tempDataOffset;
        } else {
            offset = a_file->GetTempOffsetForCell(this);
        }
    }
    return offset;
}
