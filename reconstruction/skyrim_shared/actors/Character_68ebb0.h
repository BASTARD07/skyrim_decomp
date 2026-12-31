// Source exposure: mixed (community headers, CrashLogger PDB names and the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, AIProcess, currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function68ebb0, AIProcess::Function6f60e0, Function242a60, Function242bf0, Function246fe0, Handle246fe0: STANDIN GUESS(low)
#pragma once

#include "AIProcess_66fc60.h"
#include "Character_674d70.h"
#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

void Function242a60(void* a_object, void** a_out);
void Function242bf0(void* a_object, void** a_out);
// noexcept: a throwing call in the inlined destructor would add a terminate state; the target's exception data has none
void Function246fe0(void* a_object) noexcept;

// Owns an object obtained from Function242a60 or Function242bf0 and releases it with Function246fe0.
struct Handle246fe0
{
    Handle246fe0() : object(nullptr) {}
    ~Handle246fe0() { Function246fe0(object); }

    void* object;  // 00
};

static_assert(offsetof(Character, currentProcess) == 0xF8, "currentProcess offset");
