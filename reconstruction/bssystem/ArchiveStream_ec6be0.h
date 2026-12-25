// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names, through the included header; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArchiveStream_ec6be0, StreamPointer_ec6be0, StreamPointer_ec6be0::ptr, unk18, a_size, a_other, a_out, a_stream: GUESS(low) STANDIN
// ArchiveStream_ec6be0::DoRead, ArchiveStream_ec6be0::DoWrite, ArchiveStream_ec6be0::DoSeek, SeekMode, a_buffer, a_toRead, a_read, a_toWrite, a_written, a_toSeek, a_mode, a_sought: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ArchiveStream_ec6be0::DoClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSResource::Stream, BSResource::ErrorCode: from AsyncArchiveStream_eca6c0.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/MemoryManager.h"
#include "AsyncArchiveStream_eca6c0.h"

// BSTSmartPointer<BSResource::Stream> with an assignment, which the merged template lacks.
struct StreamPointer_ec6be0
{
    StreamPointer_ec6be0& operator=(BSResource::Stream* a_stream);  // callee at 0xeca460

    BSResource::Stream* ptr;  // 00
};

// BSResource::ArchiveStream, a stream over an archive entry; no merged header declares it.
class ArchiveStream_ec6be0 : public BSResource::Stream
{
public:
    ArchiveStream_ec6be0(const ArchiveStream_ec6be0& a_other);  // callee at 0xec6990
    ~ArchiveStream_ec6be0() override;
    BSResource::ErrorCode DoOpen() override;
    void DoClose() override;
    // The slots that every stream fills in, declared only. The copy at slot 05 is the compared function below, which takes
    // its result as StreamPointer_ec6be0.
    void DoClone(BSTSmartPointer<BSResource::Stream>& a_out) const override;
    BSResource::ErrorCode DoRead(void* a_buffer, std::uint64_t a_toRead, std::uint64_t& a_read) const override;
    BSResource::ErrorCode DoWrite(const void* a_buffer, std::uint64_t a_toWrite, std::uint64_t& a_written) const override;
    BSResource::ErrorCode DoSeek(std::uint64_t a_toSeek, BSResource::SeekMode a_mode, std::uint64_t& a_sought) const override;

    void DoClone(StreamPointer_ec6be0& a_out) const;  // compared: 0xec6be0

    // The specification is throw() because the function tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk18[0x18];  // 18
};
static_assert(sizeof(ArchiveStream_ec6be0) == 0x30, "the size the function requests");
