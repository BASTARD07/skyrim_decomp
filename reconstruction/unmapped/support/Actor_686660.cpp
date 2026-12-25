// Source exposure: mixed (names and declarations from the sibling decompilation; skyrim/ai/ActorProcess_6f5120.h and unmapped/support/Obj6f35b0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Actor_686660::ShouldTalkTo.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x686660 Actor_686660::ShouldTalkTo
// CI hash: 0x686660 ?ShouldTalkTo@Actor_686660@@QEAA_NPEAU1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_8_f2.cpp:8
// Adapted bodies: Actor_686660::ShouldTalkTo, from src/f4staging/f4blk_140d80000_8_f2.cpp (0x140d888c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Actor_686660.h"

// Tells whether the actor should talk to the target: it has a process, its conversation bit is set, it is not greeting the player, it
// has a cell (indoors, close enough in height), a package, a passing sit state and package, and a timer that is not positive.
bool Actor_686660::ShouldTalkTo(Actor_686660* a_target)
{
    bool shouldTalk = false;
    if (currentProcess && AllowsConversation() && !currentProcess->IsGreetingPlayer()) {
        if (parentCell && !((parentCell->cellFlags & kInterior_686660) && fabsf(positionZ - a_target->positionZ) >= kMaxHeightGap_686660)) {
            Package_686660* package = reinterpret_cast<ProcessView_686660*>(currentProcess)->currentPackage;
            if (package && !Function674970(kTalkArgument_686660)) {
                if ((IsSitting() || IsNormal()) &&
                    (package->packageType == kDialoguePackage_686660 || !package->Function49c4d0())) {
                    if (!(reinterpret_cast<const Obj6f35b0*>(currentProcess)->Function6f35b0() > 0.0f)) {
                        shouldTalk = true;
                    }
                }
            }
        }
    }
    return shouldTalk;
}
