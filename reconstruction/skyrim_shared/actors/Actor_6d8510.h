// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: declarations for GetMaxWardPower, whose body is adapted from PlayerCharacter_6d45e0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function727fa0: GUESS(low)
// AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/AIProcess_66fc60.h
// Actor: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// Actor::GetMaxWardPower: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "AIProcess_66fc60.h"
#include "Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");
