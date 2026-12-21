// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// EnumerateOpVisitor, GASExecutionContext::EnumerateOpCode::EnumerateOpVisitor::Visit: CRASHLOGGER_PDB(59818@2026.10.24)
// OpEntry, OpPayload, OpQueue, OpSink, g_opVisitorTag, queue, sink: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct OpPayload
{
    const void* name;          // 00
    std::uint8_t pad08[0x08];  // 08
    std::uint32_t refCount;    // 10
};
static_assert(offsetof(OpPayload, refCount) == 0x10, "refCount offset");

struct OpItemRef
{
    OpPayload* payload;  // 00
};

struct OpEntry
{
    std::uint8_t tag;          // 00
    std::uint8_t pad01[0x07];  // 01
    OpPayload* payload;        // 08
    std::uint8_t pad10[0x10];  // 10
};
static_assert(offsetof(OpEntry, payload) == 0x08, "payload offset");
static_assert(sizeof(OpEntry) == 0x20, "OpEntry size");

struct OpQueueData
{
    void Grow();  // external

    OpEntry* cursor;      // 00
    std::uint64_t unk08;  // 08
    OpEntry* end;         // 10
};

struct OpQueue
{
    std::uint8_t pad00[0x10];  // 00
    OpQueueData data;          // 10
};
static_assert(offsetof(OpQueue, data) == 0x10, "data offset");

struct OpSink
{
    void Notify(const void* tag, const void* name);  // external
};

extern const char g_opVisitorTag[];  // external

class EnumerateOpVisitor
{
public:
    virtual ~EnumerateOpVisitor() = default;

    void Visit(const OpItemRef* item);  // compared: 0xd2f180

    OpQueue* queue;  // 08
    OpSink* sink;    // 10
};
static_assert(offsetof(EnumerateOpVisitor, queue) == 0x08, "queue offset");
static_assert(offsetof(EnumerateOpVisitor, sink) == 0x10, "sink offset");
