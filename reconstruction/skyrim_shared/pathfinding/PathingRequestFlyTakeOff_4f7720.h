// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestFlyTakeOff, BSPathingRequest: EXE_RTTI; the template arguments in the type descriptors of the creators whose vftables hold the function. The CrashLogger PDB names it after a CombatNavmeshSearchT instance, which those descriptors contradict
// PathingRequestFly: EXE_RTTI STANDIN; the base whose constructor is called
// unk08, a_size: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"
#include "../../bssystem/BSTDerivedCreator.h"

#include <cstddef>
#include <cstdint>

class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();
};

class PathingRequestFly : public BSPathingRequest
{
public:
    PathingRequestFly();  // callee at 0x4f5230

    std::uint8_t unk08[0x120];  // 08
};

class PathingRequestFlyTakeOff : public PathingRequestFly
{
public:
    PathingRequestFlyTakeOff() {}

    // The engine heap. The specification is throw() because the target tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};
static_assert(sizeof(PathingRequestFlyTakeOff) == 0x128, "the allocation size the creator requests");
