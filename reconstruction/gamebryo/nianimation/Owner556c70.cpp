// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x5566c0 (gamebryo/nianimation/SimpleAnimationGraphManagerHolder_5566c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// SimpleAnimationGraphManagerHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x556c70 Owner556c70::Function556c70
#include "Owner556c70.h"

// guess: same compiled code as matched 0x5566c0 apart from relocated fields; its role here is not established.
bool Owner556c70::Function556c70(BSTSmartPointer<BShkbAnimationGraph>& a_out)
{
    a_out = BSTSmartPointer<BShkbAnimationGraph>(new BShkbAnimationGraph(nullptr, nullptr));
    return a_out.ptr != nullptr;
}
