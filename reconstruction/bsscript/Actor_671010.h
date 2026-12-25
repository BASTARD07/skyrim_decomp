// Source exposure: mixed (community declarations; sibling sources; sibling symbol map through an included header; CrashLogger PDB names; the pinned image listing).
// Code origin: Predestroy is adapted from f4blk_140d60000_f_o2.cpp:1299 where the two agree, corrected to the pinned image listing; the inline CleanUpOtherMobileObjects was drafted from the listing, f4blk_140d90000_6_f4.cpp:137 was read after that and gave names only; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_f_o2.cpp:1299
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_6_f4.cpp:137
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_b_f4.cpp:300 resembles Actor::GetProcessLevel (named by the origin check after the code was written; CC0-1.0)
// Adapted bodies: GetProcessLevel follows f4blk_140d60000_f_o2.cpp; CleanUpOtherMobileObjects is the body of the unit skyrim_shared/actors/Actor_690cb0.cpp
// TESDataHandler, MovementControllerNPC: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESDataHandler::IsClearingData: GUESS(low); the name the merged skyrim_shared/world/GridCellArray_227090.h gives this callee
// g_dataHandler219ded8, kActorMemoryContext: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "../skyrim/ai/ProcessLists_219e570.h"
#include "../skyrim_shared/magic/MagicItem_150df0.h"
#include "../skyrim_shared/refs/TESObjectREFR_2f60c0.h"
#include "../bsaudio/BSSoundHandle_164a40.h"

// The handle that names no actor.

using ActorPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

// Partial view: only its count; the base classes and members around it are left out.
class MovementControllerNPC : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementControllerNPC();  // 00
};

class TESDataHandler
{
public:
    bool IsClearingData();  // callee at 0x1c2280
};

extern TESDataHandler*  g_dataHandler219ded8;   // rva: 0x219ded8

// The level the actor's process runs at, or kNone without a process.
inline PROCESS_TYPE Actor::GetProcessLevel() const
{
    return currentProcess ? static_cast<PROCESS_TYPE>(currentProcess->processLevel) : PROCESS_TYPE::kNone;
}

// Makes every other high actor and the player stop looking at this actor, and stops the player from aiming at it.
inline void Actor::CleanUpOtherMobileObjects()
{
    for (std::uint32_t i = 0; i < g_processLists219e570->highActorHandles.size(); ++i) {
        const ActorPtr actor(g_processLists219e570->highActorHandles[i]);
        if (actor && actor.get() != this) {
            // NOTE: original; the process of a high actor is not tested.
            actor->currentProcess->RemoveHeadTrackTarget(this);
        }
    }
    if (g_player3230778 && g_player3230778->currentProcess) {
        g_player3230778->currentProcess->RemoveHeadTrackTarget(this);
    }
    if (g_player3230778 && g_player3230778->GetAutoAimActorSimple().handle == CreateRefHandle().handle) {
        g_player3230778->ClearAutoAim();
    }
}
