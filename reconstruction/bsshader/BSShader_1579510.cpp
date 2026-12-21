// Source exposure: mixed (community declarations through ngdecl.py; the pinned image listing; a function size and the memory manager initialiser name from the CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing; the memory manager access follows the merged 0x152afd0 (reconstruction/bsshader/ImageSpaceShaderParam_152afd0.cpp); the table destructor shape follows the merged 0x17bae0 (reconstruction/unmapped/support/Function_17bae0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// VertexShaderTable1579510::~VertexShaderTable1579510: GUESS(low)
// 0x1579510 VertexShaderTable1579510::~VertexShaderTable1579510
// CI hash: 0x1579510 ??1VertexShaderTable1579510@@QEAA@XZ
#include "BSShader_1579510.h"

// Destroys every occupied slot, releases the entry storage and resets the table counters.
VertexShaderTable1579510::~VertexShaderTable1579510()
{
    if (entries) {
        VertexShaderEntry1579510* slot = entries;
        std::uint32_t remaining = capacity;
        while (remaining-- != 0) {
            if (slot->next) {
                VertexShader1579510* shader = slot->shader;
                std::uint32_t key = shader->techniqueId;
                Function15797d0(key, shader);
                slot->next = nullptr;
            }
            ++slot;
        }
        VertexShaderEntry1579510* storage = entries;
        if (g_memoryManagerState369ac98 != 2) {
            g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
        }
        g_memoryManager369a810.Deallocate(storage, false);
        capacity = 0;
        freeCount = 0;
        entries = nullptr;
        goodCount = 0;
    } else {
        capacity = 0;
        freeCount = 0;
        goodCount = 0;
    }
}
