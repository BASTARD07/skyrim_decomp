// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; solved units; the executable's RTTI; the pinned image listing).
// Code origin: original, from the pinned image listing, except NiRefObject::DecRefCount and the NiPointer members, which follow the cited declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_3_o2.cpp:15 (opened after the draft: the names TaskQueueInterface and QueueRemoveDecal; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_a_f4.cpp:230 (opened after the draft: the name RemoveDecal; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x1ff8e0 BGSDecalManager::RemoveDecal
// Adapted bodies: NiRefObject::DecRefCount from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (MIT); the NiPointer members from its include/RE/N/NiSmartPointer.h (MIT)
#include "BGSDecalManager_1ff8e0.h"

// guess: removes the decal with an effect ID and takes it off its node, or queues the removal when it may not run here.
bool BGSDecalManager::RemoveDecal(std::uint32_t a_effectID, bool a_permanent)
{
    if (IsTaskPoolRequired()) {
        g_taskQueue3242650->QueueRemoveDecal(a_effectID, a_permanent);
    } else {
        NiPointer<BSTempEffect> effect;
        const bool found = a_permanent ? BSTempEffect::Function4a9c90(&effect, a_effectID) : BSTempEffect::Function4a9be0(&effect, a_effectID);
        if (found && effect.get()) {
            BSTempEffectSimpleDecal* decal = static_cast<BSTempEffectSimpleDecal*>(effect.get());
            if (decal->decalNode.get()) {
                decal->decalNode.get()->Function203480(decal);
                return true;
            }
        }
    }
    return false;
}
