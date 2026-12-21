// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6697c0 BSTCommonScrapHeapMessageQueue_BSPackedTask_::sub_1405C6D80
// Adapted bodies: none
#include "BSTCommonScrapHeapMessageQueue_BSPackedTask__6697c0.h"

// Constructs a 0x18-byte queue node from the global memory pool and stores it in the active-node global.
void BSTCommonScrapHeapMessageQueue_BSPackedTask_::sub_1405C6D80(void* a_task)
{
    g_activeTaskNode_6697c0 = new TaskQueueNode_6697c0(this, a_task);
}
