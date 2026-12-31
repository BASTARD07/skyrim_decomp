// Source exposure: mixed (FNV sibling; CommonLibSSE-NG declarations; the pinned image listing; CrashLogger PDB names; through bssystem/NiBinaryStream.h, community declarations).
// Code origin: declarations from the listing and community headers. The two-argument seek implementation follows the cited FNV sibling.
// NiFile::size, file: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG types file as std::FILE*, kept as an untyped handle here
// unknown40: GUESS(low); the mode word at 0x40 the compared seek tests, at its measured offset (the PDB types this member OpenMode)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiFile::good, NiFile::seek, NiFile::get_info, NiFile::set_endian_swap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiFile::seek, NiFile::WriteBytes, NiFile::FlushBuffer, bufferAllocSize, bufferReadSize, pos, total, buffer: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFile::seek: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); two-argument implementation only
#pragma once

#include <cstdint>
#include "NiBinaryStream.h"

class NiFile : public NiBinaryStream
{
public:
    bool good() const override;                  // 01, compared: 0xeaf5b0
    void seek(std::int32_t a_numBytes) override;  // 02
    void get_info(BufferInfo& a_buf) override;    // 04
    void set_endian_swap(bool a_doSwap) override; // 05

    // The file overload also takes the origin of the seek.
    virtual void seek(std::int32_t a_offset, std::int32_t a_whence);  // 06, compared: 0xeadc50
    virtual std::uint32_t size() const;                              // 07, compared: 0xeadd20

    bool FlushBuffer();  // callee at 0xeade30
    std::uint32_t WriteBytes(const void* a_buffer, std::uint32_t a_bytes);  // compared: 0xeadff0

    std::uint32_t bufferAllocSize;  // 20
    std::uint32_t bufferReadSize;  // 24
    std::uint32_t pos;  // 28
    std::uint32_t total;  // 2C
    std::uint8_t* buffer;  // 30
    void* file;  // 38
    std::uint32_t unknown40;  // 40
    // good44: GUESS(low)
    bool good44;  // 44
    std::uint8_t unknown45[0x3];  // 45
};
static_assert(sizeof(NiFile) == 0x48, "NiFile size");
