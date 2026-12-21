// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PathingStreamMasterFileRead::Func12_140480650: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingStreamMasterFileRead, StreamFile_4e3ef0, AddCompileIndex_4e3ef0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct StreamFile_4e3ef0
{
    std::uint8_t unk00[0x2e9];  // 0x000
    std::uint8_t swapEndian;    // 0x2e9
};
static_assert(offsetof(StreamFile_4e3ef0, swapEndian) == 0x2e9, "swapEndian offset");

void AddCompileIndex_4e3ef0(std::uint32_t& a_formID, StreamFile_4e3ef0* a_file);  // callee: 0x1e6d00

class PathingStreamMasterFileRead
{
public:
    bool Func12_140480650(std::uint32_t* a_out);  // compared: 0x4e3ef0

    std::uint8_t unk00[0x10];  // 0x00
    std::uint32_t* cursor;     // 0x10
    StreamFile_4e3ef0* file;   // 0x18
};
static_assert(offsetof(PathingStreamMasterFileRead, cursor) == 0x10, "cursor offset");
static_assert(offsetof(PathingStreamMasterFileRead, file) == 0x18, "file offset");
