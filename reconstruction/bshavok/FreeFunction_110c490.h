// Source exposure: mixed (the pinned image listing and the texts of its timers; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MergeCollisionResults110c490, JobOwner110c490, CollisionJob110c490, ResultTotals110c490, ResultBlock110c490, ResultSet110c490, SpareEntry110c490: GUESS(low) STANDIN; named for what the body does with them
// World110c490, EnterForChange, LeaveAfterChange, ReplayCommands, a_totals, a_commands, a_numBytes: GUESS(low) STANDIN; the merged PatchStream_11246c0.h calls the object of ReplayCommands a stream, here it is the world of the job
// JobQueue110c490, FinishAndGetNext, a_done, a_next, a_waitMode: GUESS(low) STANDIN; the merged JobQueue_bf9b90.h declares a second TlsGetValue
// highest, total14, total18, total1C, count04, count08, count0C, CommandList110c490, offset, size, GetData, commands, numBlocks, unk04, blockSize, unk0C, spares, numSpares, unk1C, blocks, GetBlock, FreeSpares, FreeSpareMemory, count, a_spares, a_numSpares, Destroy, a_index, unk00, unk20, unk28, totals, results, world: GUESS(low)
// hkTimerValueCommand110c490, value, LogNumCommands, kCommandSize, a_queue, a_job, a_owner: GUESS(low)
// g_timerListNarrowPhase, g_timerPostCollide, g_timerNumCommands, g_timerListEnd: GUESS(low); timer names in the image, bound by address
// hkTimerCommand, hkMonitorStream, g_hkMonitorStreamTlsIndex, hkTimerCommandAdd, hkTimerBeginList_ad9bf0, TlsGetValue, hkMemoryAllocator, hkMemoryRouter, GetMemoryRouter: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/FreeFunction_ad9bf0.h"
#include "hkMemoryRouter_1107950.h"

extern const char g_timerListNarrowPhase[];  // data at 0x1a981b8
extern const char g_timerPostCollide[];      // data at 0x1a981c8
extern const char g_timerNumCommands[];      // data at 0x1a981d8
extern const char g_timerListEnd[];          // data at 0x19ba240

// A command of the monitor stream that carries a number in place of a time stamp.
struct hkTimerValueCommand110c490
{
    const char* name;   // 00
    float       value;  // 08
};
static_assert(sizeof(hkTimerValueCommand110c490) == sizeof(hkTimerCommand), "both commands take the same room");

// What all parts of the job add up to.
struct ResultTotals110c490
{
    std::uint64_t unk00[2];  // 00
    std::int32_t  highest;   // 10
    std::int32_t  total14;   // 14
    std::int32_t  total18;   // 18
    std::int32_t  total1C;   // 1C
};

// Where a block keeps the commands it put off.
struct CommandList110c490
{
    // guess: the size of the shortest command.
    static constexpr std::uint32_t kCommandSize = 16;

    const std::uint8_t* GetData() const { return reinterpret_cast<const std::uint8_t*>(this) + offset; }

    // Notes how many commands there are in this thread's monitor stream while it has room.
    void LogNumCommands() const
    {
        hkMonitorStream& stream = *static_cast<hkMonitorStream*>(TlsGetValue(g_hkMonitorStreamTlsIndex));
        if (stream.current < stream.end) {
            hkTimerValueCommand110c490* command = reinterpret_cast<hkTimerValueCommand110c490*>(stream.current);
            command->name = g_timerNumCommands;
            command->value = static_cast<float>(size / kCommandSize);
            stream.current = reinterpret_cast<hkTimerCommand*>(command + 1);
        }
    }

    std::uint32_t offset;  // 00, in bytes from the start of this record
    std::uint32_t size;    // 04, in bytes
};

// What one part of the job found, with the changes to the world that it put off.
struct ResultBlock110c490
{
    std::int32_t       highest;   // 00
    std::int32_t       count04;   // 04
    std::int32_t       count08;   // 08
    std::int32_t       count0C;   // 0C
    CommandList110c490 commands;  // 10
};

struct SpareEntry110c490
{
    std::uint64_t unk00[2];  // 00
};

// Gives back the memory of a list of spare entries.
inline void FreeSpareMemory(SpareEntry110c490* a_spares, std::int32_t a_numSpares)
{
    GetMemoryRouter().heap->BlockFree(a_spares, a_numSpares * static_cast<std::int32_t>(sizeof(SpareEntry110c490)));
}

// The results of all parts; the same memory as the merged PointerBlock_1107950.h, which leaves the list at 0x10 open.
struct ResultSet110c490
{
    ResultBlock110c490* GetBlock(std::int16_t a_index) const { return blocks[a_index]; }

    // Gives back the list of spare entries; an empty one has no memory.
    void FreeSpares()
    {
        const std::int32_t count = numSpares;
        if (count) {
            FreeSpareMemory(spares, count);
        }
    }

    void Destroy();  // callee at 0x1107950

    std::int32_t        numBlocks;  // 00
    std::int32_t        unk04;      // 04
    std::int32_t        blockSize;  // 08
    std::int32_t        unk0C;      // 0C
    SpareEntry110c490*  spares;     // 10
    std::int32_t        numSpares;  // 18
    std::int32_t        unk1C;      // 1C
    ResultBlock110c490* blocks[1];  // 20, as many as numBlocks says
};
static_assert(offsetof(ResultSet110c490, blocks) == 0x20, "ResultSet110c490::blocks offset");

struct CollisionJob110c490
{
    std::uint64_t        unk00[3];  // 00
    ResultTotals110c490* totals;    // 18
    std::uint64_t        unk20[2];  // 20
    ResultSet110c490*    results;   // 30
};

// The world that the job belongs to. The merged units of 0xb58bc0 and 0xb58c00 show no argument; the call here passes one.
class World110c490
{
public:
    void EnterForChange(ResultTotals110c490* a_totals);                                 // callee at 0xb58bc0
    void LeaveAfterChange(ResultTotals110c490* a_totals);                               // callee at 0xb58c00
    void ReplayCommands(const std::uint8_t* a_commands, std::int32_t a_numBytes);  // callee at 0x11246c0
};

struct JobOwner110c490
{
    World110c490* world;  // 00
};

// The queue the worker threads take their jobs from.
class JobQueue110c490
{
public:
    // callee at 0xbf9980; finishes a_done and writes the next job to a_next
    std::int32_t FinishAndGetNext(CollisionJob110c490* a_done, CollisionJob110c490* a_next, std::int32_t a_waitMode);
};

// Adds up what the parts of a collision job found, carries out the changes that they put off and gets the next job.
std::int32_t MergeCollisionResults110c490(JobOwner110c490* a_owner, JobQueue110c490* a_queue, CollisionJob110c490* a_job);  // compared: 0x110c490
