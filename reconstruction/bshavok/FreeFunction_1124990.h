// Source exposure: mixed (the pinned image listing; community declarations through bshavok/hkVector4.h).
// Code origin: original reconstruction from the pinned image listing; the copy loop follows the merged unmapped/support/FreeFunction_c33b60.cpp.
// Adapted bodies: CopyQuads, from Functionc33b60 of unmapped/support/FreeFunction_c33b60.cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CastJob1124990, ShapeRayCommand1124990, WorldRayCommand1124990: GUESS(low) STANDIN; the layouts are what the two cast steps read
// kShapeRays, kWorldRays, kSplit, kNotSplit: GUESS(low)
// kind, chunkSize, shapeRays, worldRays, commandCount, bundles, bundleCount: GUESS(low)
// from, to, collidables, collidableCount, results, resultCapacity, resultCount, useFilter, filterInfo: GUESS(low)
// unk01, unk08, unk10, unk18, unk20, unk28, unk30, unk34, unk3C, unk40, unk44, unk48, unk54, unk58, unk60, unk68, unk70, unk78: GUESS(low)
// CopyQuads, a_target, a_source, a_count, target, source, word0, word1, word2, word3: GUESS(low)
// ChooseCastJob, a_entry, a_job: GUESS(low); declared as in the merged bshavok/JobHandlerSetup_110c6a0.h, which puts it into the handler of cast jobs
// hkVector4: from bshavok/hkVector4.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/JobHandlerSetup_110c6a0.h"
#include "bshavok/hkVector4.h"

// The kinds of cast job that can be split.
constexpr std::uint8_t kShapeRays = 0;
constexpr std::uint8_t kWorldRays = 1;

// The answers of the function.
constexpr std::int32_t kNotSplit = 0;
constexpr std::int32_t kSplit = 1;

// One ray that is cast against given collidables.
struct ShapeRayCommand1124990
{
    hkVector4     from;             // 00
    hkVector4     to;               // 10
    hkVector4     unk20;            // 20
    std::uint64_t unk30;            // 30
    void**        collidables;      // 38
    std::int32_t  collidableCount;  // 40
    std::uint32_t unk44;            // 44
    void*         results;          // 48
    std::int32_t  resultCapacity;   // 50
    std::int32_t  resultCount;      // 54
    bool          unk58;            // 58
};
static_assert(sizeof(ShapeRayCommand1124990) == 0x60, "ShapeRayCommand1124990 size");

// One ray that is cast through the world.
struct WorldRayCommand1124990
{
    hkVector4     from;            // 00
    hkVector4     to;              // 10
    bool          useFilter;       // 20
    std::uint32_t filterInfo;      // 24
    std::uint64_t unk28;           // 28
    void*         results;         // 30
    std::int32_t  resultCapacity;  // 38
    std::uint32_t unk3C;           // 3C
    bool          unk40;           // 40
    std::uint64_t unk48;           // 48
};
static_assert(offsetof(WorldRayCommand1124990, results) == 0x30, "WorldRayCommand1124990::results offset");
static_assert(sizeof(WorldRayCommand1124990) == 0x50, "WorldRayCommand1124990 size");

// A cast job as the queue stores it. Only the two kinds with a list of commands are described.
struct CastJob1124990
{
    std::uint8_t  kind;       // 00
    std::uint8_t  unk01[7];   // 01
    std::uint64_t unk08;      // 08
    std::uint64_t unk10;      // 10
    void*         unk18;      // 18
    std::uint64_t unk20;      // 20
    void*         unk28;      // 28
    std::int32_t  chunkSize;  // 30, how many commands one piece of the job gets
    std::uint32_t unk34;      // 34
    union
    {
        ShapeRayCommand1124990* shapeRays;
        WorldRayCommand1124990* worldRays;
    };                          // 38
    std::int32_t  commandCount;  // 40
    std::uint32_t unk44;         // 44
    void*         bundles;       // 48, more work of the world kind, not counted in the commands
    std::int32_t  bundleCount;   // 50
    std::uint32_t unk54;         // 54
    void*         unk58;         // 58
    void*         unk60;         // 60
    void*         unk68;         // 68
    void*         unk70;         // 70
    std::uint8_t  unk78[0x88];   // 78
};
static_assert(offsetof(CastJob1124990, chunkSize) == 0x30, "CastJob1124990::chunkSize offset");
static_assert(offsetof(CastJob1124990, shapeRays) == 0x38, "CastJob1124990::shapeRays offset");
static_assert(offsetof(CastJob1124990, commandCount) == 0x40, "CastJob1124990::commandCount offset");
static_assert(offsetof(CastJob1124990, bundleCount) == 0x50, "CastJob1124990::bundleCount offset");
static_assert(sizeof(CastJob1124990) == 0x100, "CastJob1124990 size");

// Copies blocks of 16 bytes, at least one, as plain words.
inline void CopyQuads(void* a_target, const void* a_source, std::int32_t a_count)
{
    const std::uint32_t* source = static_cast<const std::uint32_t*>(a_source);
    std::uint32_t*       target = static_cast<std::uint32_t*>(a_target);
    do {
        const std::uint32_t word0 = source[0];
        const std::uint32_t word1 = source[1];
        const std::uint32_t word2 = source[2];
        const std::uint32_t word3 = source[3];
        target[0] = word0;
        target[1] = word1;
        target[2] = word2;
        target[3] = word3;
        source += 4;
        target += 4;
        --a_count;
    } while (a_count > 0);
}

// Hands out the next piece of a queued cast job. The first two arguments are not used.
std::int32_t ChooseCastJob(void*, void*, void* a_entry, void* a_job);  // compared: 0x1124990
