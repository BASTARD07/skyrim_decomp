// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// FileFinder: CRASHLOGGER_PDB(59818@2026.10.24)
// FileFinder::GetFileTime: CRASHLOGGER_PDB(59818@2026.10.24)
// FileEntry, FindFile, GetFileTimeByPath: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class FileFinder
{
public:
    struct FileEntry
    {
        std::uint8_t pad00[0x64];  // 00
        char path[1];              // 64
    };

    static const FileEntry* FindFile(const char* a_fileName, std::uint32_t a_searchFlags);  // external
    static bool GetFileTimeByPath(const char* a_path, std::uint64_t* a_outTime);  // external
    static bool GetFileTime(const char* a_fileName, std::uint64_t* a_outTime);  // compared: 0xeb3c60
};
static_assert(offsetof(FileFinder::FileEntry, path) == 0x64, "FileEntry::path offset");
