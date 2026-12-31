// Source exposure: mixed (sibling symbol map, community declarations, CrashLogger PDB layout and slots, pinned image).
// Code origin: Stream declarations follow the cited community headers and the PDB field and slot order.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBinaryStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiBinaryStream::get_info: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BufferInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBinaryStream::ctor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// NiBinaryStream::DoByteSwap: SYMBOLS(tesv-2013-map)
// a_componentSizes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter name of the stream's read and write calls
// a_data, a_size, a_componentCount: GUESS(low)
// _absoluteCurrentPos, _readFn, _writeFn, ReadFn, WriteFn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _absoluteCurrentPos, _pad0C, good, seek, tell, get_info, set_endian_swap: CRASHLOGGER_PDB(59818@2026.10.24); _pad0C is the word named unknown0C here
// NiBinaryStream::~NiBinaryStream, good, seek, tell, set_endian_swap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

// BufferInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class BufferInfo
{
public:
    std::uint64_t data;
    std::uint64_t size;
    std::uint64_t capacity;
    std::uint32_t flags;
};

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);
    using WriteFn = std::uint32_t(NiBinaryStream*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    virtual ~NiBinaryStream();                                    // 00
    virtual bool good() const;                                    // 01
    virtual void seek(std::int32_t a_numBytes);                   // 02
    virtual std::uint32_t tell() const;                           // 03
    virtual void get_info(BufferInfo& a_buf);                      // 04, compared: 0xeae190
    virtual void set_endian_swap(bool swap);                       // 05

    NiBinaryStream();  // compared: 0xeae130
    static void DoByteSwap(void* a_data, std::uint32_t a_size, const std::uint32_t* a_componentSizes, std::uint32_t a_componentCount);  // compared: 0xeae2e0

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unknown0C;               // 0C
    ReadFn*       _readFn;              // 10
    WriteFn*      _writeFn;             // 18
};
static_assert(offsetof(NiBinaryStream, _absoluteCurrentPos) == 0x08, "stream position offset");
static_assert(offsetof(NiBinaryStream, _readFn) == 0x10, "read callback offset");
static_assert(offsetof(NiBinaryStream, _writeFn) == 0x18, "write callback offset");
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");
