// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProcessLists::GetActorsFilter, TargetLock::SetTargetLockFilter: EXE_RTTI; class names as the image's type descriptors give them; bases that show nothing here may be left out
// SetTargetLockFilter::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/HandleReference.h"

namespace ProcessLists
{
    class GetActorsFilter
    {
    public:
        virtual ~GetActorsFilter() {}
    };
}

namespace TargetLock
{
    struct SetTargetLockFilter : public ProcessLists::GetActorsFilter
    {
    public:
        SetTargetLockFilter();
        virtual ~SetTargetLockFilter() = default;

        HandleReference unk08;  // 08
    };
    static_assert(sizeof(SetTargetLockFilter) == 0x10, "the size the deleting destructor frees");
}
