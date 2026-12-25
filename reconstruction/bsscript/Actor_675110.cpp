// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; merged units; sibling sources).
// Code origin: adapted from the sibling body cited below and corrected to the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: Actor::Jump from the sibling line below; the inline bodies named in the header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_3_f5.cpp:159
// 0x675110 Actor::Jump
#include "Actor_675110.h"

namespace
{
    constexpr std::uint32_t kActionType2 = 2;
    constexpr std::uint32_t kControlMode = 2;
    constexpr std::int32_t  kState5 = 5;
}

// Makes the actor jump when its jump action is allowed: the player's through the controls, anybody else's by
// running the action. The height follows the actor's scale.
void Actor::Jump()
{
    bhkCharacterController* controller = currentProcess ? currentProcess->GetCharacterController_14067BDF0() : nullptr;
    NiPointer<Actor>        jumper;
    if (controller && GetControllingActor(jumper) && !TestBit(jumper->boolFlags, kGettingOnOffMountBit)) {
        bool canJump;
        if (jumper.get() == g_player31df300) {
            canJump = g_playerControls31a5698->Function7ae440(BGSDefaultObjectManager::kActionJump, kControlMode);
            if (!canJump && controller->GetState() == kState5) {
                canJump = true;
            }
        } else {
            BGSAction*    action = static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(BGSDefaultObjectManager::kActionJump));
            TESActionData actionData(kActionType2, jumper.get(), action, nullptr);
            canJump = actionData.Process();
        }
        if (!g_jumpsBlocked20b6898 && canJump && jumper.get() == this) {
            const float baseHeight = g_jumpHeight20a8960;
            float       height = GetScale() * baseHeight;
            if (controller->GetState() == kState5) {
                height *= g_state5JumpFactor20a8978;
            }
            controller->Jump(height);
        }
    }
}
