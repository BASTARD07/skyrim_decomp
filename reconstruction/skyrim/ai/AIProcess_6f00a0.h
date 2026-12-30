// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names, names from the FO4 symbol files of sibling builds and sibling declarations through the included headers).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess: declared in AIProcess_6fc830.h, labelled there; TESDataHandler, g_dataHandler219ded8: from skyrim_shared/forms/TESDataHandler_219ded8.h, labelled there
// PlayerCharacter, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view up to the process, which the community header has in the base class Actor
// g_player3230778: GUESS(low); as in the merged units of this folder
// unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "AIProcess_6fc830.h"
#include "skyrim_shared/forms/TESDataHandler_219ded8.h"

// The player.
class PlayerCharacter
{
public:
    std::uint8_t unk000[0xF8];    // 000
    AIProcess*   currentProcess;  // 0F8
};
static_assert(offsetof(PlayerCharacter, currentProcess) == 0xF8, "PlayerCharacter::currentProcess offset");

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

// The list members that are called out of line, one for each element type.
template <>
BSSimpleList<ObjectstoAcquire*>::~BSSimpleList();  // callee at 0x6efa80
template <>
BSSimpleList<TESObjectREFR*>::~BSSimpleList();  // callee at 0x17b860

inline void ReferenceList6f00a0::RemoveAll(void (*a_delete)(BSSimpleList<TESObjectREFR*>*, void*), void* a_data)
{
    while (next) {
        BSSimpleList<TESObjectREFR*>* const after = next->m_pkNext;
        next->m_pkNext = nullptr;
        if (a_delete) {
            a_delete(next, a_data);
        } else {
            delete next;
        }
        next = after;
    }
    item = nullptr;
}

inline ReferenceList6f00a0::~ReferenceList6f00a0()
{
    RemoveAll();
}
