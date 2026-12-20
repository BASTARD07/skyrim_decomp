// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xebea60 BSFile::AllocateBuffer
// Adapted bodies: none
#include "BSFile_ebea60.h"

// Frees the current buffer, records the new allocation size and allocates
// replacement storage through the heap singleton when the size is non-zero.
void BSFile::AllocateBuffer(std::uint32_t a_size)
{
    if (buffer) {
        ::operator delete[](buffer, 1u);
        buffer = nullptr;
    }
    bufferAllocSize = a_size;
    if (a_size) {
        std::size_t size = a_size;
        if (MemMgrGuard_369ac98 != 2u) {
            MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
        }
        buffer = static_cast<unsigned char*>(MemMgrAlloc_cde250(MemMgrInst_369a810, size, 0u, false));
    }
}
