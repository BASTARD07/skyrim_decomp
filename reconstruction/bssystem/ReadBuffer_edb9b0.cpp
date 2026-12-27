// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the included headers, community declarations, sibling sources and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xedb770 ReadBuffer_edb9b0::Create
// 0xedb9b0 ReadBuffer_edb9b0::Allocate
// CI hash: 0xedb9b0 ?Allocate@ReadBuffer_edb9b0@@SAPEAX_K@Z
// Adapted bodies: none.
#include "ReadBuffer_edb9b0.h"

#include <new>

// The lock stays taken: the thread keeps the buffer after the call.
void* ReadBuffer_edb9b0::Allocate(std::uint64_t a_size)
{
    ReadBuffer_edb9b0* const buffer = g_readBuffer331c418;
    void*                    data = nullptr;
    if (buffer->IsLockedByThisThread() || buffer->TryLock()) {
        data = buffer->TakeBlock(a_size);
    }
    return data;
}

// Makes the buffer in storage of its own and takes the memory for it.
void ReadBuffer_edb9b0::Create()
{
    if (!g_readBuffer331c418) {
        g_readBuffer331c418 = new (g_readBufferStorage331c420) ReadBuffer_edb9b0;
    }
}
