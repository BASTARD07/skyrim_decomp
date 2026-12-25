// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// IPathSmootherRayCast, PathSmootherRayCastUsePreferredTris, ITrianglePathSplitter, TrianglePathWaterAndLedgeSplitter: EXE_RTTI; the bases and the slots are those of the type information
// Member1241940: STANDIN GUESS(low); the class of the constructor in the solved unit unmapped/support/Obj1241940.cpp
// SplitterItem11c4860: STANDIN GUESS(low); named after the destructor of the array that holds it
// PathRequestSettings, exceedsThreshold, option5, option4, ReadSettings: GUESS(low); as in the solved unit PathingRequest_11cbea0.h
// PathRequestSettings::preferredCostFactor: GUESS(low); named after the request field at B0, from which ReadSettings copies it. That unit calls both of them requestID
// Slot01, Slot02, request, radius, unk00, unk04, unk08, unk0C, unk10, unk14, unk28, unk48, a_output, a_src, settings, rayCast, array, splitter: GUESS(low)
#pragma once

#include "Pathing.h"

struct PathRequestSettings
{
    float preferredCostFactor;  // 00
    bool  exceedsThreshold;     // 04; whether the radius of the mover reaches a limit
    bool  option5;              // 05
    bool  option4;              // 06
};
static_assert(sizeof(PathRequestSettings) == 0x8, "PathRequestSettings size");

// guess: tests whether the straight way between two points of a path is free.
class IPathSmootherRayCast
{
public:
    virtual ~IPathSmootherRayCast();  // 00
    virtual void Slot01() = 0;        // 01; its parameters are not known
};

// guess: the ray cast that keeps to the triangles a request prefers.
class PathSmootherRayCastUsePreferredTris : public IPathSmootherRayCast
{
public:
    explicit PathSmootherRayCastUsePreferredTris(const PathRequestSettings& a_src);  // callee at 0x120aa80
    ~PathSmootherRayCastUsePreferredTris() override;                                 // 00; callee at 0x120aaa0
    void Slot01() override;                                                          // 01

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(PathSmootherRayCastUsePreferredTris) == 0x10, "PathSmootherRayCastUsePreferredTris size");

// guess: a part of the splitter with a constructor of its own, which sets the first four values in the solved unit
// unmapped/support/Obj1241940.cpp. The size is the gap it fills; what the values mean is not known.
class Member1241940
{
public:
    Member1241940();  // callee at 0x1241940

    float         unk00;  // 00
    float         unk04;  // 04
    float         unk08;  // 08
    float         unk0C;  // 0C
    std::uint32_t unk10;  // 10
};
static_assert(sizeof(Member1241940) == 0x14, "Member1241940 size");

// guess: splits a triangle path where the way of moving changes.
class ITrianglePathSplitter
{
public:
    // Nothing to release. It also has a body of its own, at 0x11c5430.
    virtual ~ITrianglePathSplitter() {}  // 00
    virtual void Slot01() = 0;           // 01; its parameters are not known
    virtual void Slot02() = 0;           // 02; its parameters are not known
};

// One element of the first array; only its first word is declared, its size is not known.
struct SplitterItem11c4860
{
    std::uint64_t unk00;  // 00
};

class TrianglePathWaterAndLedgeSplitter : public ITrianglePathSplitter
{
public:
    // Remembers the request and its radius; the arrays start out empty.
    explicit TrianglePathWaterAndLedgeSplitter(const BSPathingRequest* a_request) :
        request(a_request), radius(a_request->actorAttributes.radius)
    {
    }

    ~TrianglePathWaterAndLedgeSplitter() override;  // 00; callee at 0x11c0890
    void Slot01() override;                         // 01
    void Slot02() override;                         // 02

    const BSPathingRequest* request;  // 08
    float                   radius;   // 10
    Member1241940           unk14;    // 14

    BSScrapArray<SplitterItem11c4860> unk28;  // 28
    BSScrapArray<void*>               unk48;  // 48; the element type is not known
};
static_assert(offsetof(TrianglePathWaterAndLedgeSplitter, unk28) == 0x28, "TrianglePathWaterAndLedgeSplitter::unk28 offset");
static_assert(sizeof(TrianglePathWaterAndLedgeSplitter) == 0x68, "TrianglePathWaterAndLedgeSplitter size");
