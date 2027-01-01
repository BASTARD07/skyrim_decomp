// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The original contributions to this file are CC0-1.0.
// Character: CRASHLOGGER_PDB(59818@2026.10.24)
// Function701380, Function6aded0, a_value: GUESS(low)
// AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/AIProcess_66fc60.h
// Actor, currentProcess: CRASHLOGGER_PDB(59818@2026.10.24); the names this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
#pragma once

#include "Character_674d70.h"
#include "AIProcess_66fc60.h"

#include <cstddef>
#include <cstdint>

static_assert(offsetof(Actor, currentProcess) == 0xF8,
              "Actor::currentProcess offset mismatch");
