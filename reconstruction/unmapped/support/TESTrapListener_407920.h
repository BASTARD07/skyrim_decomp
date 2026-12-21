// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// TESTrapListener, TESTrapListener::~TESTrapListener: CRASHLOGGER_PDB(59818@2026.10.24)
// TrapNode, TrapBase0, TrapBase1, TrapBase1Mid, TrapBaseMid, TrapBase2, next, head, unk08, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TrapNode
{
public:
    virtual ~TrapNode();  // 00

    std::uint64_t unk08;  // 08
    TrapNode*     next;   // 10
};
static_assert(offsetof(TrapNode, next) == 0x10, "TrapNode::next offset");

class TrapBase0
{
public:
    virtual ~TrapBase0();  // external: 0x3f7090

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TrapBase0) == 0x10, "TrapBase0 size");

class TrapBase1
{
public:
    virtual ~TrapBase1() {}  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TrapBase1) == 0x10, "TrapBase1 size");

struct TrapBaseMid
{
    ~TrapBaseMid();  // external: 0x3f67b0

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(TrapBaseMid) == 0x08, "TrapBaseMid size");

class TrapBase1Mid :
    public TrapBase1,
    public TrapBaseMid
{
};
static_assert(sizeof(TrapBase1Mid) == 0x18, "TrapBase1Mid size");

class TrapBase2
{
public:
    virtual ~TrapBase2() {}  // 00
};
static_assert(sizeof(TrapBase2) == 0x08, "TrapBase2 size");

// Deletes the intrusive linked list of trap nodes and tears down its base subobjects.
class TESTrapListener :
    public TrapBase0,
    public TrapBase1Mid,
    public TrapBase2
{
public:
    ~TESTrapListener() override;  // compared: 0x407920

    TrapNode* head;  // 30
};
static_assert(offsetof(TESTrapListener, head) == 0x30, "TESTrapListener::head offset");
static_assert(sizeof(TESTrapListener) == 0x38, "TESTrapListener size");
