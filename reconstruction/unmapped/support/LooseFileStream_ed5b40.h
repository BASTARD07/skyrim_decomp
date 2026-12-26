// Source exposure: mixed (community headers; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LooseFileStream_ed5b40, LooseFileStreamBase_ed5b40, StreamPart_ed5b40: EXE_RTTI STANDIN; views of LooseFileStream, LooseFileStreamBase and BSResource::StreamBase
// DoClone, prefix, dirName, fileName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StreamPointer_ed5b40: GUESS(low) STANDIN
// a_other, file, a_stream, stream, kKeptFlags, size, flags, Slot01, Slot02, Slot03, Slot04, a_copy, unk14, unk48, unk50, unk58, a_size, Instance, Allocate, a_memory, kStreamContext, context: GUESS(low)
// AutoMemContext, BSFixedString, MemoryManager, BSSystemFile_ed5cd0: from the included headers, labelled there
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "bssystem/LooseFileStream_ed5cd0.h"

#include <cstddef>
#include <cstdint>

// What all streams over loose files share: the three parts of the path and the file. The merged LooseFileStreamBase_ed5cd0 has the same size.
class LooseFileStreamBase_ed5b40
{
public:
    // A copy has the same path and a file of its own, which is not open yet.
    LooseFileStreamBase_ed5b40(const LooseFileStreamBase_ed5b40& a_other) :
        prefix(a_other.prefix),
        dirName(a_other.dirName),
        fileName(a_other.fileName)
    {
    }

    virtual ~LooseFileStreamBase_ed5b40();  // 00

    BSFixedString       prefix;    // 08
    BSFixedString       dirName;   // 10
    BSFixedString       fileName;  // 18
    BSSystemFile_ed5cd0 file;      // 20
};
static_assert(sizeof(LooseFileStreamBase_ed5b40) == 0x30, "LooseFileStreamBase_ed5b40 size");

class StreamPart_ed5b40;

// A pointer that shares a stream. The merged StreamPointer_ec6be0 is the same for the merged stream class.
class StreamPointer_ed5b40
{
public:
    // noexcept: the address map in the exception data of the compared function has no entry for this call.
    StreamPointer_ed5b40& operator=(StreamPart_ed5b40* a_stream) noexcept;  // callee at 0xeca460

    StreamPart_ed5b40* stream;  // 00
};

// The base of all streams, with the copying that the merged StreamBase lacks.
class StreamPart_ed5b40
{
public:
    // guess: the flag that a copy keeps; the count of users starts at zero.
    static constexpr std::uint32_t kKeptFlags = 1;

    StreamPart_ed5b40(const StreamPart_ed5b40& a_other) :
        size(a_other.size),
        flags(a_other.flags & kKeptFlags)
    {
    }

    virtual ~StreamPart_ed5b40() {}                               // 00
    virtual void Slot01();                                         // 01
    virtual void Slot02();                                         // 02
    virtual void Slot03();                                         // 03
    virtual void Slot04();                                         // 04
    virtual void DoClone(StreamPointer_ed5b40& a_copy) const = 0;  // 05

    std::uint64_t size;   // 08
    std::uint32_t flags;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(StreamPart_ed5b40) == 0x18, "StreamPart_ed5b40 size");

// A stream over a loose file.
class LooseFileStream_ed5b40 : public LooseFileStreamBase_ed5b40, public StreamPart_ed5b40
{
public:
    LooseFileStream_ed5b40(const LooseFileStream_ed5b40& a_other) :
        LooseFileStreamBase_ed5b40(a_other),
        StreamPart_ed5b40(a_other),
        unk48(a_other.unk48),
        unk50(0),
        unk58(0)
    {
    }

    ~LooseFileStream_ed5b40() override;  // 00
    void DoClone(StreamPointer_ed5b40& a_copy) const override;  // 05 of the second base, compared: 0xed5b40

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_memory, std::size_t a_size);  // callee at 0x15a743c

    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
};
static_assert(sizeof(LooseFileStream_ed5b40) == 0x60, "LooseFileStream_ed5b40 size");
