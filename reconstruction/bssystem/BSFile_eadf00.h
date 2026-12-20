// Source exposure: mixed (names and declarations from community headers; CrashLogger PDB names; permitted sibling game code; layout read from the pinned image).
// Code origin: adapted from labelled sibling game code with target-observed layout
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSFile::ReadBytes: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// bufferAllocSize, bufferReadSize, pos, total, buffer, file, isGood: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown00, unknown40, FillBuffer: GUESS(low) STANDIN; unread prefix and an unnamed helper at RVA 0xeade30
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdio>

class BSFile
{
public:
    std::uint32_t ReadBytes(void* a_dest, std::uint32_t a_size);  // compared: 0xeadf00
    void FillBuffer();

    std::uint8_t unknown00[0x20];  // 00
    std::uint32_t bufferAllocSize;  // 20
    std::uint32_t bufferReadSize;  // 24
    std::uint32_t pos;  // 28
    std::uint32_t total;  // 2C
    unsigned char* buffer;  // 30
    std::FILE* file;  // 38
    std::uint32_t unknown40;  // 40
    bool isGood;  // 44
};
static_assert(offsetof(BSFile, bufferAllocSize) == 0x20, "buffer size offset");
static_assert(offsetof(BSFile, buffer) == 0x30, "buffer offset");
static_assert(offsetof(BSFile, file) == 0x38, "file offset");
static_assert(offsetof(BSFile, isGood) == 0x44, "isGood offset");
