// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSStream: CRASHLOGGER_PDB(59818@2026.10.24)
// StreamFileBase, ScopedStreamOwner, ScopedStreamOwner::ptr, OpenStreamFile, NormalizeStreamPath, CopyStreamPath, BSStream::unk00, BSStream::fileName, BSStream::LoadBinaryStream, BSStream::LoadFromPath, a_path, a_stream: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class StreamFileBase
{
public:
    virtual ~StreamFileBase();
};

struct ScopedStreamOwner
{
    ScopedStreamOwner() : ptr(nullptr) {}
    ~ScopedStreamOwner()
    {
        if (ptr != nullptr) {
            delete ptr;
        }
    }

    StreamFileBase* ptr;  // 00
};
static_assert(sizeof(ScopedStreamOwner) == 0x08, "ScopedStreamOwner size");

StreamFileBase* OpenStreamFile(const char* a_path, std::uint32_t a_mode, std::uint32_t a_bufferSize);
void NormalizeStreamPath(char* a_path);
extern "C" __declspec(dllimport) int __cdecl CopyStreamPath(char* a_dst, std::size_t a_dstSize, const char* a_src);

class BSStream
{
public:
    bool LoadBinaryStream(StreamFileBase* a_stream);
    bool LoadFromPath(const char* a_path, StreamFileBase* a_stream);

    std::uint8_t unk00[0x108];  // 00
    char fileName[0x104];       // 108
};
static_assert(offsetof(BSStream, fileName) == 0x108, "BSStream::fileName offset");
