// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers, community and sibling names through the execution state header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IProcedureTreeExecState, BGSTypedItem, BGSProcedureActivateExecState: EXE_RTTI
// BGSProcedureActivateExecState::unk08, BGSProcedureActivateExecState::unk10, BGSProcedureActivateExecState::unk18, BGSProcedureActivateExecState::unk20, BGSProcedureActivateExecState::unk28: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include "BGSTypedItem.h"

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "skyrim/ai/PooledState.h"

class BGSProcedureActivateExecState : public BGSTypedItem<BGSProcedureActivateExecState, IProcedureTreeExecState>
{
public:
    virtual ~BGSProcedureActivateExecState();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PooledState* unk18;  // 18
    BSTSmartPointer<CountedObject> unk20;  // 20
    std::uint8_t unk28[0x10];  // 28
};
static_assert(sizeof(BGSProcedureActivateExecState) == 0x38, "the size its deleting destructor passes to the delete");
