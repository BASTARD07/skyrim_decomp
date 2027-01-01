// Source exposure: mixed (community declarations; CrashLogger PDB names; names and body from the Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: body adapted from the Fallout 4 decompilation, with member offsets and callees read from the Skyrim listing; declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatGroup::RemoveTarget, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_5_o2.cpp:419 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_5_o2.cpp:419
// TESObjectREFR, Actor: EXE_RTTI
// CombatGroup, groupID, groupIndex, targets, CombatTarget, targetHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatGroup::RemoveTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RemoveTarget821480: GUESS(medium); the overload by index that the sibling body calls, with an address added
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
// ActorHandle, kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_invalidHandle219e55c, CreateRefHandle17e4b0: GUESS(low); as in other merged units, the second creates the handle of a reference
// refCount, unk04: GUESS(low)
// TESObjectREFR, Actor: STANDIN EXE_RTTI; partial views, only what the compared function reads is declared
// CombatTarget, CombatGroup: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views, only what the compared function reads is declared
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSTArray.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../../skyrim_shared/forms/TESForm.h"
#include "../../../bscore/BSTArray.h"
#include "../../../skyrim_shared/refs/BSHandleRefObject.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};

struct ActorHandle
{
    std::uint32_t handle;  // 00
};

// The handle that belongs to no reference.
extern const std::uint32_t g_invalidHandle219e55c;

ActorHandle* CreateRefHandle17e4b0(ActorHandle* a_handle, Actor* a_actor);

struct CombatTarget
{
    std::uint32_t targetHandle;  // 00
    std::uint8_t  unk04[0xA4];   // 04
};
static_assert(sizeof(CombatTarget) == 0xA8, "CombatTarget size");

class CombatGroup
{
public:
    void RemoveTarget(Actor* a_actor);

    std::uint32_t          groupID;     // 00
    std::uint32_t          groupIndex;  // 04
    BSTArray<CombatTarget> targets;     // 08

private:
    void RemoveTarget821480(std::uint32_t a_index);
};
