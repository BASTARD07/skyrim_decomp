// Source exposure: mixed (the executable's run-time type information; the pinned image listing, community and sibling names through the execution state header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// IProcedureTreeExecState, BGSTypedItem, BGSProcedureLockUnlockExecState: EXE_RTTI
// BGSProcedureLockUnlockExecState::unk08, BGSProcedureLockUnlockExecState::unk10: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include "BGSTypedItem.h"

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/PooledState.h"

class BGSProcedureLockUnlockExecState : public BGSTypedItem<BGSProcedureLockUnlockExecState, IProcedureTreeExecState>
{
public:
    virtual ~BGSProcedureLockUnlockExecState();

    PooledState* unk08;  // 08
    std::uint8_t unk10[0x8];  // 10
};
static_assert(sizeof(BGSProcedureLockUnlockExecState) == 0x18, "the size the deleting destructor frees");
