// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; the creator template from the sibling declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureFollowTo: EXE_RTTI; the template argument in the type descriptors of the creators whose vftables hold the function. The CrashLogger PDB names it after CombatMagicCasterWard, which those descriptors contradict
// unk38: GUESS(low)
#pragma once

#include "../../bssystem/BSTDerivedCreator.h"
#include "BGSProcedureBase.h"

#include <cstdint>

class BGSProcedureFollowTo : public BGSProcedureBase
{
public:
    BGSProcedureFollowTo() : unk38(0) {}
    ~BGSProcedureFollowTo() override;

    std::uint8_t unk38;  // 38
};
static_assert(sizeof(BGSProcedureFollowTo) == 0x40, "the allocation size the creator requests");
