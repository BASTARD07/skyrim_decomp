// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a serialized pointer-array loader using MemoryManager placement allocation.
// Function870a80, LoadDataEndian_870a80, ReadCount_870a80, LoadItem_870a80, g_tlsCtx_870a80, g_memMgr_870a80, g_memMgrState_870a80, LoadBuf_870a80, ThreadCtx_870a80, MemoryManager_870a80, Item_870a80, Container_870a80: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0x870a80 Function870a80

#include "FreeFunction_870a80.h"

// Loads header metadata, resizes and allocates each item from the game heap, and loads trailing metadata.
void Function870a80(Container_870a80* a_self, LoadBuf_870a80* a_buf) {
    LoadDataEndian_870a80(a_buf, &a_self->field18, 4, 4);
    ThreadCtx_870a80* const ctx = g_tlsCtx_870a80;
    const std::uint32_t count = ReadCount_870a80(a_buf);
    a_self->Resize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        Item_870a80*& slot = a_self->data00[i];
        slot = new Item_870a80(ctx->ctx158, ctx);
        slot->Init(ctx->ctx138);
        LoadItem_870a80(a_buf, slot);
    }
    LoadDataEndian_870a80(a_buf, &a_self->field20, 4, 4);
}
