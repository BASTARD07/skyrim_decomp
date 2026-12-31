// Source exposure: mixed (run-time type information, pinned image and community declarations, sibling names and symbol-file names through the execution state header).
// Code origin: declarations and destructor from the procedure execution state units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IProcedureTreeExecState, BGSTypedItem: EXE_RTTI
// State: GUESS(low)
#pragma once

#include "IProcedureTreeExecState.h"

// Each derived state releases its own resources.
inline IProcedureTreeExecState::~IProcedureTreeExecState() {}

template <class, class>
class BGSTypedItem;

template <class State>
class BGSTypedItem<State, IProcedureTreeExecState> : public IProcedureTreeExecState
{
public:
    // The typed layer owns no additional state.
    virtual ~BGSTypedItem() = default;
};
