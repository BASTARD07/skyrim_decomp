// Source exposure: mixed (pinned image listing and labelled declarations; sibling decompilation f3_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only). Also includes the Fallout 3 allocation guard through bscore/AutoMemContext.h.
// Code origin: declarations from the pinned image and labelled sources.
// Adapted bodies: none in this file. The allocation guard is credited in bscore/AutoMemContext.h and the lock in bsscript/BSSpinLock_336600.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// BSSpinLock, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock::Lock, BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::RegisterForSingleLOSGain, g_memoryContext_tls_0x768, ScriptRegistryContext, ScopedSpinLock, unknown layout padding: GUESS(low)
// GetCurrentThreadId: OBSERVED
// SkyrimVM::queuedLOSEventCheckLock: CRASHLOGGER_PDB(59818@2026.10.24)
// FormID, VMHandle, LOSEventType, kGain, kLost, kBoth, BSSpinLock::owningThread, BSSpinLock::lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::QueueLOSEvent: GUESS(low)
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through bscore/AutoMemContext.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "ScopedSpinLock.h"

using VMHandle = std::uint64_t;
using FormID = std::uint32_t;

enum class LOSEventType { kGain, kLost, kBoth };

class SkyrimVM
{
public:
    void RegisterForSingleLOSGain(VMHandle handle, FormID viewer, FormID target);

    std::uint8_t unknown000[0x700];
    BSSpinLock queuedLOSEventCheckLock;  // 700

private:
    void QueueLOSEvent(VMHandle handle, FormID viewer, FormID target, LOSEventType type);
};
