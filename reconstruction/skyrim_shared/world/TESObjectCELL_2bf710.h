// Source exposure: mixed (the pinned image listing, community declarations and CrashLogger PDB names through the cell header).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL: GUESS(low); for the draft of this unit
// TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/world/TESObjectCELL_2bf630.h
// Function2bf710, Function2cf4f0, CellCallContext, owner, arg: GUESS(low)
#pragma once

#include <cstdint>

#include "TESObjectCELL_2bf630.h"

struct CellCallContext
{
    TESObjectCELL*   owner;  // 00
    std::uintptr_t*  arg;    // 08
};
static_assert(sizeof(CellCallContext) == 0x10, "CellCallContext size");

// Callee at 0x2cf4f0; its class and signature are not known.
std::uintptr_t Function2cf4f0(std::uintptr_t a_arg, TESObjectCELL** a_self);
