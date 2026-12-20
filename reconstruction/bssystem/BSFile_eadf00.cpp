// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; permitted sibling game code).
// Code origin: adapted from labelled sibling game code with target-observed layout
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeadf00 BSFile::ReadBytes
// Adapted bodies: BSFile::ReadBytes from the buffered stream read at 0x0089ef80 in momusdigital/f3_decomp@f5bac1b5 (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00880000_o2.cpp:1647
// BSFile::ReadBytes: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
#include "BSFile_eadf00.h"

#include <cstring>

// Copy from the read buffer, refilling it from the file when it runs dry.
std::uint32_t BSFile::ReadBytes(void* a_dest, std::uint32_t a_size)
{
    char* dest = static_cast<char*>(a_dest);
    if (isGood) {
        std::uint32_t copied = 0;
        std::uint32_t remaining = bufferReadSize - pos;
        if (a_size > remaining) {
            if (remaining > 0) {
                std::memcpy(dest, buffer + pos, remaining);
                dest += remaining;
                a_size -= remaining;
                copied = remaining;
            }
            FillBuffer();
            if (a_size > bufferAllocSize) {
                std::uint32_t read = static_cast<std::uint32_t>(std::fread(dest, 1, a_size, file));
                total += read;
                return copied + read;
            }
            std::uint32_t read = static_cast<std::uint32_t>(std::fread(buffer, 1, bufferAllocSize, file));
            total += read;
            bufferReadSize = read;
            if (read < a_size) {
                a_size = read;
            }
        }
        std::memcpy(dest, buffer + pos, a_size);
        pos += a_size;
        return copied + a_size;
    }
    return 0;
}
