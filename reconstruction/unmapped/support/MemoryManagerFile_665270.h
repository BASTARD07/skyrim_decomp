// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryManagerFile, MemoryManagerFileBase665270, MemoryManagerFileBase665270::~MemoryManagerFileBase665270, FileStream665270, FileStream665270::FileStream665270, FileStream665270::~FileStream665270, MemoryManagerFile::stream08, a_path, a_mode, a_flags, a_arg4, a_arg5: GUESS(low)
// MemoryManagerFile::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct FileStream665270
{
    FileStream665270(const char* a_path, std::uint32_t a_mode, std::uint32_t a_flags, bool a_arg4, std::uint64_t a_arg5);
    ~FileStream665270();
};

class MemoryManagerFileBase665270
{
public:
    virtual ~MemoryManagerFileBase665270();
};

class MemoryManagerFile : public MemoryManagerFileBase665270
{
public:
    explicit MemoryManagerFile(const char* a_path);  // compared: 0x665270

    FileStream665270 stream08;  // 08
};
static_assert(offsetof(MemoryManagerFile, stream08) == 0x08, "stream08 offset");
