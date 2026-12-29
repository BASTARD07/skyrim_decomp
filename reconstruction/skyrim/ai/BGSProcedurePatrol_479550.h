// Source exposure: mixed (the pinned image listing and its run-time type information; the F4 sibling decompilation; community declarations and CrashLogger PDB names through the included headers).
// Code origin: declarations follow the merged headers; the adapted body is named in the source file
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_c_o2.cpp:395 (BGSProcedurePatrol::InitActorAnimPose)
// AIProcess_479550::GetOccupiedFurniture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in merged headers
// TESFurniture_479550::CanSleep: GUESS(low); as in the merged Character_6a0f50.h, the sibling spells it CanSleepOn
// AIProcess_479550, TESFurniture_479550: GUESS(low) STANDIN; views that add to the classes of the included headers
// IsHandleLive, HasFlag13, a_handle, a_form: GUESS(low)
// GetActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcedurePatrol, its state, the package target, the actor and the reference: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSProcedurePatrol_47ac50.h"

// What the procedure asks of the actor's process. The merged process classes do not declare the call.
class AIProcess_479550
{
public:
    ObjectRefHandle GetOccupiedFurniture() const;  // callee at 0x725300
};

// What the procedure asks of a piece of furniture.
class TESFurniture_479550
{
public:
    bool CanSleep() const;  // callee at 0x26e6a0
};

// Whether bit 13 of a form's flags is set.
inline bool HasFlag13(const TESForm* a_form)
{
    return ((a_form->formFlags >> 13) & 1) != 0;
}

// Whether the handle still names the object it was made for.
inline bool IsHandleLive(const ObjectRefHandle& a_handle)
{
    const std::uint32_t handle = a_handle.handle;
    const std::uint32_t index = handle & 0xFFFFF;
    const std::uint32_t age = handle & 0x3F00000;
    const HandleEntry&  entry = g_handleTable[index];
    return (entry.flags & (1 << 26)) != 0 && (entry.flags & 0x3F00000) == age
        ? (static_cast<std::uint32_t>(entry.ptr->refCount) >> 11) == index
        : false;
}
