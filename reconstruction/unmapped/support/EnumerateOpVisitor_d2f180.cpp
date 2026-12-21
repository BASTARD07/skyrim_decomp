// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xd2f180 GASExecutionContext::EnumerateOpCode::EnumerateOpVisitor::Visit
// Adapted bodies: none
#include "EnumerateOpVisitor_d2f180.h"

void EnumerateOpVisitor::Visit(const OpItemRef* item)
{
    OpQueueData* q = &queue->data;
    q->cursor = q->cursor + 1;
    if (q->cursor >= q->end) {
        q->Grow();
    }
    OpEntry* entry = q->cursor;
    entry->tag = 5;
    OpPayload* payload = item->payload;
    entry->payload = payload;
    ++payload->refCount;
    if (sink != nullptr) {
        sink->Notify(g_opVisitorTag, item->payload->name);
    }
}
