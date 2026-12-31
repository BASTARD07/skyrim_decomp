// Source exposure: mixed (2013 map names; pinned image listing and labelled declarations; sibling decompilation f3_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only). Also includes the Fallout 3 allocation guard through bscore/AutoMemContext.h.
// Code origin: declarations from the pinned image and labelled sources.
// Adapted bodies: none in this file. The allocation guard is credited in bscore/AutoMemContext.h and the lock in bsscript/BSSpinLock_336600.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// BSSpinLock, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock::Lock, BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::UnregisterForUpdateGameTime, g_memoryContext_tls_0x768, ScriptRegistryContext, ScopedSpinLock, unknown layout padding: GUESS(low)
// GetCurrentThreadId: OBSERVED
// SkyrimVM::queuedOnUpdateEventLock, SkyrimVM::queuedOnUpdateGameEvents: CRASHLOGGER_PDB(59818@2026.10.24)
// UpdateQueue, UpdateRemoval, UpdateQueue::Remove: GUESS(low)
// VMHandle, VMTypeID, BSScript::IObjectHandlePolicy and its virtual declarations, SkyrimScript::HandlePolicy, SkyrimVM::handlePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock::owningThread, BSSpinLock::lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsHandleLoaded: SYMBOLS(tesv-2013-map); slot 02 in bsscript/IObjectHandlePolicy.h, also labelled IsHandleObjectAvailable in the registry units
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through bscore/AutoMemContext.h
// HandleTable, objectHandlesLock, objectHandles, handleReferences: GUESS(low); layout inferred from the update registration at 0x9d92a0
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "ScopedSpinLock.h"
#include "IObjectHandlePolicy.h"

namespace SkyrimScript
{
    class HandlePolicy : public BSScript::IObjectHandlePolicy
    {
    public:
        ~HandlePolicy() override;
        bool HandleIsType(VMTypeID typeID, VMHandle handle) const override;
        bool IsHandleLoaded(VMHandle handle) const override;  // 02
        VMHandle EmptyHandle() const override;
        VMHandle GetHandleForObject(VMTypeID typeID, const void* object) const override;
        bool HasParent(VMHandle handle) const override;
        VMHandle GetParentHandle(VMHandle handle) const override;
        VMHandle GetHandleScriptsMovedFrom(VMHandle handle) const override;
        void* GetObjectForHandle(VMTypeID typeID, VMHandle handle) const override;
        void PersistHandle(VMHandle handle) override;
        void ReleaseHandle(VMHandle handle) override;
        void ConvertHandleToString(VMHandle handle, BSFixedString& result) const override;

    private:
        BSSpinLock objectHandlesLock;  // 08
        HandleTable objectHandles;     // 10
        HandleTable handleReferences;  // 40
    };
}
static_assert(sizeof(SkyrimScript::HandlePolicy) == 0x70, "Handle policy size");

struct UpdateRemoval
{
    VMHandle handle;  // 00
    bool removed;     // 08
};

class UpdateQueue
{
public:
    void Remove(UpdateRemoval& removal) noexcept;
};

class SkyrimVM
{
public:
    void UnregisterForUpdateGameTime(VMHandle handle);

    std::uint8_t unknown000[0x338];                 // 000
    SkyrimScript::HandlePolicy handlePolicy;       // 338
    std::uint8_t unknown3A8[0x37C];                 // 3A8
    BSSpinLock queuedOnUpdateEventLock;           // 724
    std::uint8_t unknown72C[0x1c];                // 72C
    UpdateQueue queuedOnUpdateGameEvents;  // 748
};
