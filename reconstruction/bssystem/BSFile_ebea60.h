// Source exposure: mixed (community declarations and the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFile, AllocateBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// _absoluteCurrentPos, _pad0C, _readFn, _writeFn, bufferAllocSize, bufferReadSize, pos, pad2C, buffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250, operator delete[](void*: GUESS(low); heap singleton, its init guard, its allocation call and the sized deallocation entry, all read from the listing; unsigned __int64)
// unk38: GUESS(low); trailing storage the body does not touch
#pragma once

#include <cstddef>
#include <cstdint>

void operator delete[](void*, unsigned __int64) noexcept;

extern "C" {
    extern std::uint32_t MemMgrGuard_369ac98;
    extern std::uint8_t MemMgrInst_369a810[1];
    void __cdecl MemMgrEnsure_cde810(void* self, std::uint32_t* state);
    void* __cdecl MemMgrAlloc_cde250(void* self, std::size_t size, std::uint32_t align, bool alignReq);
}

class BSFile {
public:
    virtual ~BSFile();
    void AllocateBuffer(std::uint32_t a_size);
    using ReadFn = std::uint32_t (*)(void*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);
    using WriteFn = std::uint32_t (*)(void*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);
    std::uint32_t _absoluteCurrentPos;
    std::uint32_t _pad0C;
    ReadFn _readFn;
    WriteFn _writeFn;
    std::uint32_t bufferAllocSize;
    std::uint32_t bufferReadSize;
    std::uint32_t pos;
    std::uint32_t pad2C;
    unsigned char* buffer;
    std::uint8_t unk38[0x148];
};
static_assert(sizeof(BSFile) == 0x180, "BSFile size");
static_assert(offsetof(BSFile, bufferAllocSize) == 0x20, "bufferAllocSize offset");
static_assert(offsetof(BSFile, buffer) == 0x30, "buffer offset");
