// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling sources).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c3b70 TESNPC::Function3c3b70
// Adapted bodies: none; the sibling body f4blk_140670000_b_o2.cpp:394 does nearly the same
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140670000_b_o2.cpp:394
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiRefObject.h:49 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_0_f4.cpp:232 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:18 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18771 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp:540 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b1f0d0.cpp:45 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_a_f4_mbsscraparray-bstarray.cpp:179 resembles TESRace::HasFaceGenHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESNPC_3c3b70.h"

// Gives the character its head node: the ready-made one where that is allowed and found, else one built by the race. A ready-made
// head that turns out unusable is dropped first.
void TESNPC::Function3c3b70(NiPointer<BSFaceGenNiNode>& a_head, void* a_arg3)
{
    if (race->HasFaceGenHead()) {
        const std::uint32_t overlays = GetNumBaseOverlays();
        TESNPC*             npc = this;
        if (faceNPC) {
            npc = faceNPC;
        }
        const bool loaded = g_enabled20b06b8 && overlays == 0 && npc->Function3c2ec0(a_head, a_arg3);
        if (!loaded) {
            // NOTE: original; the setting and the overlay count are tested again.
            if (g_enabled20b06b8 && this != g_player3230778->objectReference && overlays == 0) {
                QueueNiRefObjectForDeferredRelease(NiPointer<NiRefObject>(a_head.get()));
                a_head = nullptr;
                Function3c14a0();
            }
            race->Function3e7d10(a_head, npc, true, false);
        }
    }
}
