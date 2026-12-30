// Source exposure: mixed (community declarations; CrashLogger PDB layout; the pinned image listing).
// Code origin: reconstructed from the pinned image listing; the search loop follows the merged unit unmapped/support/FreeFunction_821440 (CC0-1.0); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatGroup, CombatGroup::groupID, CombatGroup::groupIndex, CombatGroup::targets, CombatTarget, CombatTarget::targetHandle, ActorHandle, BSPointerHandle, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// CombatGroup::Function821390, BSPointerHandle::handle, CombatTarget::unk04, a_handle, result, entry, i: GUESS(low)
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared and labelled in the included bscore/BSTArray.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../../bscore/BSTArray.h"

class Actor;

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

using ActorHandle = BSPointerHandle<Actor>;

class CombatTarget
{
public:
    ActorHandle  targetHandle;  // 00
    std::uint8_t unk04[0xA4];   // 04
};
static_assert(sizeof(CombatTarget) == 0xA8, "CombatTarget size");

class CombatGroup
{
public:
    CombatTarget* Function821390(const ActorHandle& a_handle);  // compared: 0x821390

    std::uint32_t          groupID;     // 00
    std::uint32_t          groupIndex;  // 04
    BSTArray<CombatTarget> targets;     // 08
};
static_assert(offsetof(CombatGroup, targets) == 0x08, "CombatGroup::targets offset");
