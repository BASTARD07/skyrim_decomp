// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x5566c0 (gamebryo/nianimation/SimpleAnimationGraphManagerHolder_5566c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// SimpleAnimationGraphManagerHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// BShkbAnimationGraph: GUESS(low) STANDIN; allocated size, count offset and constructor read from the listing
// BSTSmartPointer: GUESS(low); assignment shape read from the listing
// Function556c70, Owner556c70: GUESS(low) STANDIN
// animationGraphManager, unk10: GUESS(low) STANDIN
#pragma once
#include "SimpleAnimationGraphManagerHolder_5566c0.h"

class Owner556c70
{
public:
    virtual ~Owner556c70();

    bool Function556c70(BSTSmartPointer<BShkbAnimationGraph>& a_out);

    BSTSmartPointer<BShkbAnimationGraph> animationGraphManager;  // 08
    std::uint8_t unk10[0x08];  // 10
};
static_assert(sizeof(Owner556c70) == 0x18, "Owner556c70 size");
static_assert(offsetof(Owner556c70, animationGraphManager) == 0x08, "animationGraphManager offset");
