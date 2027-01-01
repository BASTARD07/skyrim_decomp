// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; through the included headers, community declarations, CrashLogger PDB names, 2013 map symbol names and sibling names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMoppCode: EXE_RTTI
// CodeInfo, info, offset, data, buildType: OBSERVED; the member names in the image's reflection data of hkpMoppCode
// KeyArray1125490, MoppAabbMachine1125490, MoppAabbCommand1125490, MoppAabbJob1125490, ProcessMoppAabbJob1125490, QueryAabb, FinishJobAndGetNextJob, g_timerMoppAabbQuery: GUESS(low)
// kMaxKeys, keys, unk08, unk10, unk18, high, unk2C, low, unk3C, code, unk48, unk4C, aabb, results, unk28, unk00, codeInfo, moppData, commands, numCommands: GUESS(low)
// a_command, a_code, a_aabb, a_keys, a_queue, a_oldJob, a_newJob, a_waitMode, a_job: GUESS(low)
// ContainerArray, hkArray, hkAabb, hkVector4_bf8090, hkReferencedObject, hkJobQueue, hkTimerCommandAdd, g_timerEnd: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bshavok/ContainerArray.h"
#include "../../../../reconstruction/bshavok/VectorListbf8090.h"
#include "../../../../reconstruction/bshavok/hkAabb.h"
#include "../../../../reconstruction/bshavok/hkReferencedObject.h"
#include "../../../../reconstruction/unmapped/support/hkbWorld_ad98a0.h"

extern const char g_timerMoppAabbQuery[];  // data at 0x1a986d0, the name of the timer

class hkJobQueue;

// A bounding volume tree written as a small program.
class hkpMoppCode : public hkReferencedObject
{
public:
    struct CodeInfo
    {
        hkVector4_bf8090 offset;  // 00
    };

    CodeInfo              info;       // 10
    hkArray<std::uint8_t> data;       // 20
    std::uint8_t          buildType;  // 30
};
static_assert(sizeof(hkpMoppCode) == 0x40, "hkpMoppCode size");

// One box to ask for, and the room for the keys that are found.
struct MoppAabbCommand1125490
{
    hkAabb         aabb;     // 00
    std::uint32_t* results;  // 20
    std::uint64_t  unk28;    // 28
};
static_assert(sizeof(MoppAabbCommand1125490) == 0x30, "MoppAabbCommand1125490 size");

// The keys that a query finds. They go into the room the caller lends, and into a block of their own when that is full.
class KeyArray1125490 : public ContainerArray<std::uint32_t>
{
public:
    static constexpr std::int32_t kMaxKeys = 0x800;  // how many keys the room of a command is taken to hold

    explicit KeyArray1125490(const MoppAabbCommand1125490& a_command)
    {
        _size = 0;
        _capacityAndFlags = kMaxKeys | kNotOwned;
        _data = a_command.results;
    }

    ~KeyArray1125490()
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(_data, (_capacityAndFlags & hkArrayUtil::kCapacityMask) * static_cast<std::int32_t>(sizeof(std::uint32_t)));
        }
        _data = nullptr;
        _capacityAndFlags = kNotOwned;
    }
};

// Runs a MOPP program and collects the keys of the shapes that a box may touch.
class MoppAabbMachine1125490
{
public:
    void QueryAabb(const hkpMoppCode* a_code, const hkAabb& a_aabb, hkArray<std::uint32_t>* a_keys);  // callee at 0xb92300

    hkArray<std::uint32_t>* keys;     // 00
    void*                   unk08;    // 08
    void*                   unk10;    // 10
    void*                   unk18;    // 18
    std::int32_t            high[3];  // 20, the box in the units of the tree
    std::int32_t            unk2C;    // 2C
    std::int32_t            low[3];   // 30
    std::int32_t            unk3C;    // 3C
    const hkpMoppCode*      code;     // 40
    std::int32_t            unk48;    // 48
    std::int32_t            unk4C;    // 4C
};
static_assert(sizeof(MoppAabbMachine1125490) == 0x50, "MoppAabbMachine1125490 size");

// A piece of work: some boxes, all asked of the same tree.
struct MoppAabbJob1125490
{
    std::uint8_t            unk00[0x30];  // 00
    hkpMoppCode::CodeInfo   codeInfo;     // 30
    std::uint8_t*           moppData;     // 40
    std::uint64_t           unk48;        // 48
    MoppAabbCommand1125490* commands;     // 50
    std::int32_t            numCommands;  // 58
};
static_assert(offsetof(MoppAabbJob1125490, numCommands) == 0x58, "MoppAabbJob1125490::numCommands offset");

// Notes that a job is done and gets the next one.
std::int32_t FinishJobAndGetNextJob(hkJobQueue* a_queue, const void* a_oldJob, void* a_newJob, std::int32_t a_waitMode);  // callee at 0xbf9980

// Answers all boxes of a job, then gets the next job into the same place.
std::int32_t ProcessMoppAabbJob1125490(hkJobQueue* a_queue, MoppAabbJob1125490* a_job);  // compared: 0x1125490
