// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSFile::FlushBuffer: CRASHLOGGER_PDB(59818@2026.10.24); the PDB class is NiFile
// BSFile, BSFile::bufferFill24, BSFile::bufferUsed28: STANDIN GUESS(low); only the members this body touches
// ArchiveFile, ArchiveFile::position, ArchiveFile::length, ArchiveFile::Functioneb9700: GUESS(low) STANDIN; owner and fields inferred from nearby named functions and body shape
#pragma once

#include <cstddef>
#include <cstdint>

class BSFile
{
public:
    bool FlushBuffer();

    std::uint8_t unk00[0x24];
    std::uint32_t bufferFill24;
    std::uint32_t bufferUsed28;
    std::uint8_t unk2C[4];
    void* buffer30;
    void* file38;
    std::uint32_t writing40;
    bool good44;
};

class ArchiveFile : public BSFile
{
public:
    void Functioneb9700(std::int32_t a_offset, std::uint32_t a_whence);

    std::uint8_t unk48[0x170 - 0x48];
    std::uint32_t position;  // 0x170
    std::uint32_t length;    // 0x174
};
static_assert(offsetof(ArchiveFile, bufferFill24) == 0x24, "buffer fill offset");
static_assert(offsetof(ArchiveFile, bufferUsed28) == 0x28, "buffer used offset");
static_assert(offsetof(ArchiveFile, position) == 0x170, "position offset");
static_assert(offsetof(ArchiveFile, length) == 0x174, "length offset");
