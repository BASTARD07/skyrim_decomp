// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; the creator template from the sibling declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequest, PathingRequestFlyTakeOff, BSPathingRequest: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); the template arguments in the type descriptors of the creators whose vftables hold the functions. The CrashLogger PDB names 0x4f7720 after a CombatNavmeshSearchT instance, which those descriptors contradict
// PathingRequestFly: EXE_RTTI STANDIN; the base whose constructor is called
// unk08, unk100, a_size: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"
#include "../../bssystem/BSTDerivedCreator.h"

#include <cstddef>
#include <cstdint>

class BSPathingRequest
{
public:
    BSPathingRequest();  // callee at 0x11cb830
    virtual ~BSPathingRequest();

    // The engine heap. The specification is throw() because the target tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk08[0xf8];  // 08
};
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

class PathingRequest : public BSPathingRequest
{
public:
    PathingRequest() {}
};
static_assert(sizeof(PathingRequest) == 0x100, "the allocation size the creator requests");

// guess: where the base ends is not known; the total is the allocation size of PathingRequestFlyTakeOff.
class PathingRequestFly : public BSPathingRequest
{
public:
    PathingRequestFly();  // callee at 0x4f5230

    std::uint8_t unk100[0x28];  // 100
};

class PathingRequestFlyTakeOff : public PathingRequestFly
{
public:
    PathingRequestFlyTakeOff() {}
};
static_assert(sizeof(PathingRequestFlyTakeOff) == 0x128, "the allocation size the creator requests");
