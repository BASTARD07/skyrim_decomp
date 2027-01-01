// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers, community and sibling names through the execution state header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IProcedureTreeExecState, BGSTypedItem, BGSProcedureHoverExecState: EXE_RTTI
// BGSProcedureHoverExecState::unk08, BGSProcedureHoverExecState::unk10, BGSProcedureHoverExecState::unk18: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include "BGSTypedItem.h"

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "skyrim/ai/PooledState.h"

class BGSProcedureHoverExecState : public BGSTypedItem<BGSProcedureHoverExecState, IProcedureTreeExecState>
{
public:
    virtual ~BGSProcedureHoverExecState();

    PooledState* unk08;  // 08
    BSTSmartPointer<CountedObject> unk10;  // 10
    std::uint8_t unk18[0x8];  // 18
};
static_assert(sizeof(BGSProcedureHoverExecState) == 0x20, "the size its deleting destructor passes to the delete");
