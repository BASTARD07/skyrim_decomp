// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeb3c60 FileFinder::GetFileTime
// Adapted bodies: none
#include "FileFinder_eb3c60.h"
#include <cstring>

bool FileFinder::GetFileTime(const char* a_fileName, std::uint64_t* a_outTime)
{
    std::memset(a_outTime, 0, sizeof(*a_outTime));
    const FileEntry* entry = FindFile(a_fileName, 0xFFFF);
    return GetFileTimeByPath(entry ? entry->path : a_fileName, a_outTime);
}
