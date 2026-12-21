// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xedbb80 Functionedbb80
// Adapted bodies: none
#include "FreeFunction_edbb80.h"

namespace
{
    constexpr std::uint32_t kFileAttributeDirectory = 0x10;
}

// Queries a_path's attributes and writes its 64-bit size to *a_outSize when it is a regular file.
bool Functionedbb80(const char* a_path, std::uint64_t* a_outSize)
{
    FileAttrDataedbb80 info;
    if (!gGetFileAttributesExA(a_path, 0, &info) || (info.attributes & kFileAttributeDirectory) != 0)
    {
        return false;
    }
    FileSizeUnion size;
    size.highPart = info.fileSizeHigh;
    size.lowPart = info.fileSizeLow;
    *a_outSize = size.quadPart;
    return true;
}
