// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequest, BSPathingRequest: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); the template arguments in the type descriptors of the creators whose vftables hold the function
// unk08, a_size: GUESS(low)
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

    std::uint8_t unk08[0xf8];  // 08
};

class PathingRequest : public BSPathingRequest
{
public:
    PathingRequest() {}

    // The engine heap. The specification is throw() because the target tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};
static_assert(sizeof(PathingRequest) == 0x100, "the allocation size the creator requests");
