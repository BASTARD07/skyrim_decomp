// Source exposure: mixed (community headers through the included BSFile_ebe820.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FileSearch_ec0ce0, Next, ErrorCode, kNone, kNoFile, InvalidHandle, find, data, path, error, a_done, FindNextFileA, a_find, a_data: GUESS(low); the records and imports follow the Win32 types and calls
// IsDirectory, IsFile, kDirectory, kArchive, kNormal, a_root, unk250: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/BSFile_ebe820.h"

extern "C" __declspec(dllimport) int __stdcall FindNextFileA(void* a_find, FindData* a_data);

// Walks through the files that match a path.
class FileSearch_ec0ce0
{
public:
    // guess: only the numbers are known.
    enum ErrorCode : std::uint32_t
    {
        kNone = 0,
        kNoFile = 7,
    };

    // The handle the system returns when nothing matches.
    static void* InvalidHandle() { return reinterpret_cast<void*>(static_cast<std::intptr_t>(-1)); }

    explicit FileSearch_ec0ce0(const char* a_root);  // callee at 0xec0af0
    ~FileSearch_ec0ce0();  // callee at 0xec0b30
    ErrorCode Next(bool& a_done);  // compared: 0xec0ce0

    // Win32 file attributes used when walking a directory.
    static constexpr std::uint32_t kDirectory = 0x10;
    static constexpr std::uint32_t kArchive = 0x20;
    static constexpr std::uint32_t kNormal = 0x80;

    bool IsDirectory() const { return (data.fileAttributes & kDirectory) != 0; }
    bool IsFile() const { return (data.fileAttributes & (kNormal | kArchive)) != 0; }

    void*     find;       // 000
    FindData  data;       // 008
    char      path[260];  // 148
    ErrorCode error;      // 24C
    std::uint64_t unk250; // 250
};
static_assert(offsetof(FileSearch_ec0ce0, path) == 0x148, "path offset");
static_assert(offsetof(FileSearch_ec0ce0, error) == 0x24C, "error offset");
