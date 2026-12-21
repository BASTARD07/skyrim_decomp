// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0xeb3cb0.
// SPDX-License-Identifier: CC0-1.0
// 0xeb3cb0 FileFinder::GetFileTime
// Adapted bodies: none
#include "FileFinder_eb3cb0.h"

void FileFinder::GetFileTime(std::uint64_t* outTime, std::uint32_t id) const
{
    FileTime* dst = static_cast<FileTime*>(static_cast<void*>(outTime));
    dst->data[0] = 0;
    dst->data[1] = 0;
    const Entry* entry = FindEntry(id);
    const FileTime* src = entry ? &entry->fileTime : &defaultTime;
    src->CopyTo(outTime);
}
