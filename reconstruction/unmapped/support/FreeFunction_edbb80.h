// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functionedbb80, FileAttrDataedbb80, FileSizeUnion, gGetFileAttributesExA: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FileAttrDataedbb80
{
    std::uint32_t attributes;    // 00
    std::uint8_t unk04[0x18];    // 04
    std::uint32_t fileSizeHigh;  // 1C
    std::uint32_t fileSizeLow;   // 20
};
static_assert(offsetof(FileAttrDataedbb80, fileSizeHigh) == 0x1C, "FileAttrDataedbb80::fileSizeHigh offset");
static_assert(offsetof(FileAttrDataedbb80, fileSizeLow) == 0x20, "FileAttrDataedbb80::fileSizeLow offset");

union FileSizeUnion
{
    struct
    {
        std::uint32_t lowPart;   // 00
        std::uint32_t highPart;  // 04
    };
    std::uint64_t quadPart;      // 00
};
static_assert(sizeof(FileSizeUnion) == 0x08, "FileSizeUnion size");

using GetFileAttributesExAFn = std::int32_t(__cdecl*)(const char* a_path, std::int32_t a_level, FileAttrDataedbb80* a_out);
extern GetFileAttributesExAFn const gGetFileAttributesExA;

bool Functionedbb80(const char* a_path, std::uint64_t* a_outSize);  // compared: 0xedbb80
