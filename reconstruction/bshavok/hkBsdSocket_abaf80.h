// Source exposure: mixed (community declarations; CrashLogger PDB names; names of the Windows socket library; merged units of this project: the included header, labelled there, bshavok/FreeFunction_abb230.h and bshavok/hkNativeFileSystem_aa6330.h; the pinned image listing).
// Code origin: declarations and the two inline members of the string buffer, which follow the merged bshavok/hkNativeFileSystem_aa6330.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// hkStringBuf: GUESS(low) STANDIN; declared again because the merged ones belong to other base headers or lack the members used here
// _data, _size, _capacityAndFlags, inlineChars, FreeBuffer, a_allocator, a_buffer, a_numBytes: GUESS(low); as in the merged bshavok/hkNativeFileSystem_aa6330.h
// kNotFromHeap, hkStringBuf::Printf, a_format: GUESS(low)
// hkOstream, hkOstream::operator<<, hkErrStream, hkErrStream::hkErrStream: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged bshavok/FreeFunction_abb230.h stands on another hkReferencedObject
// hkOstream::~hkOstream, unk00, a_text, a_size: GUESS(low); as in the merged bshavok/FreeFunction_abb230.h
// hkError: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again for the same reason
// hkError::Message, g_hkError, a_message, a_id, a_description, a_file, a_line, Unk01, Unk02, g_file19bff08: GUESS(low); as in the merged bshavok/FreeFunction_abb230.h
// SocketAddress, family, port, address, zero, kNoSocket, g_format19bff50: GUESS(low)
// __WSAFDIsSet, accept, ntohs, inet_ntoa, setsockopt: OBSERVED; import names of the image
// a_set, a_address, a_length, a_value, a_level, a_option: GUESS(low)
// Every other name comes from the included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkBsdSocket_abad30.h"

constexpr std::uint64_t kNoSocket = ~static_cast<std::uint64_t>(0);

// The address of the other side, in the byte order of the network.
struct SocketAddress
{
    std::uint16_t family;   // 00
    std::uint16_t port;     // 02
    std::uint32_t address;  // 04
    std::uint8_t  zero[8];  // 08
};
static_assert(sizeof(SocketAddress) == 0x10, "SocketAddress size");

extern "C" int __stdcall __WSAFDIsSet(std::uint64_t a_socket, SocketSet* a_set);                                              // import thunk at 0xeac712
extern "C" std::uint64_t __stdcall accept(std::uint64_t a_socket, SocketAddress* a_address, int* a_length);                   // import thunk at 0xeac718
extern "C" char* __stdcall inet_ntoa(std::uint32_t a_address);                                                                // import thunk at 0xeac742
extern "C" std::uint16_t __stdcall ntohs(std::uint16_t a_value);                                                              // import thunk at 0xeac74e
extern "C" int __stdcall setsockopt(std::uint64_t a_socket, int a_level, int a_option, const void* a_value, int a_length);  // import thunk at 0xeac766

// Gives back the storage of a container.
inline void FreeBuffer(hkMemoryAllocator& a_allocator, void* a_buffer, std::int32_t a_numBytes)
{
    a_allocator.BufFree(a_buffer, a_numBytes);
}

// A text with room for 128 characters in the object itself.
struct hkStringBuf
{
    // Set in the capacity while the text does not lie on the heap.
    static constexpr std::uint32_t kNotFromHeap = 0x80000000;

    // Starts as the empty text.
    hkStringBuf()
    {
        _data = inlineChars;
        _capacityAndFlags = static_cast<std::int32_t>(kNotFromHeap | sizeof(inlineChars));
        _size = 1;
        inlineChars[0] = 0;
    }
    // Gives back a buffer from the heap.
    ~hkStringBuf()
    {
        _size = 0;
        if ((_capacityAndFlags & kNotFromHeap) == 0) {
            FreeBuffer(g_containerTempAllocator, _data, _capacityAndFlags & 0x3FFFFFFF);
        }
    }
    hkStringBuf& Printf(const char* a_format, ...);  // callee at 0xaadd40

    char*        _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
    char         inlineChars[0x80];  // 10
};
static_assert(sizeof(hkStringBuf) == 0x90, "hkStringBuf size");

// A text stream; only what the function calls is declared.
class hkOstream
{
public:
    ~hkOstream();                                     // callee at 0xaaeed0
    hkOstream& operator<<(const hkStringBuf& a_text);  // callee at 0xaaf2f0

    std::uint8_t unk00[0x20];  // 00
};

// A stream that writes its text into a buffer of the caller.
class hkErrStream : public hkOstream
{
public:
    hkErrStream(void* a_buffer, std::int32_t a_size);  // callee at 0xaa6e90
};
static_assert(sizeof(hkErrStream) == 0x20, "hkErrStream size");

// Havok's error reporter.
class hkError : public hkReferencedObject
{
public:
    virtual void Unk01();                                                                                                                         // 01
    virtual void Unk02();                                                                                                                         // 02
    virtual std::int32_t Message(std::int32_t a_message, std::int32_t a_id, const char* a_description, const char* a_file, std::int32_t a_line);  // 03
};

extern hkError* g_hkError;  // rva: 0x325a898

extern const char g_format19bff50[];
extern const char g_file19bff08[];
