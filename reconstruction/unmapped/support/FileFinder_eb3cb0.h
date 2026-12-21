// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0xeb3cb0.
// SPDX-License-Identifier: CC0-1.0
// FileFinder, FileTime, Entry, defaultTime, fileTime, FindEntry, CopyTo: GUESS(low)
// FileFinder::GetFileTime: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class FileFinder
{
public:
    struct FileTime
    {
        void CopyTo(std::uint64_t* outTime) const;  // external: 0xec41e0

        std::uint32_t data[2];  // 00
    };

    struct Entry
    {
        std::uint8_t pad00[0x64];  // 00
        FileTime     fileTime;     // 64
    };

    const Entry* FindEntry(std::uint32_t id) const;                    // external: 0xeb5600
    void GetFileTime(std::uint64_t* outTime, std::uint32_t id) const;  // compared: 0xeb3cb0

    FileTime defaultTime;  // 00
};
static_assert(offsetof(FileFinder, defaultTime) == 0x00, "FileFinder::defaultTime offset");
static_assert(offsetof(FileFinder::Entry, fileTime) == 0x64, "FileFinder::Entry::fileTime offset");
