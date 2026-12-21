// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x94f2e0 LockpickingMenu::sub_140898020
// Adapted bodies: none
#include "LockpickingMenu_94f2e0.h"

// Activates an animation sequence for the lock or pick node and updates the active animation state.
void LockpickingMenu::sub_140898020(LockNode_94f2e0* a_node, AnimSequence_94f2e0* a_sequence)
{
    if (a_node == nullptr) {
        return;
    }

    if (a_sequence != nullptr) {
        a_sequence->Activate(0u, true, 1.0f, 0.0f, nullptr, false);
        if (a_node == pickNode) {
            pickSequence = a_sequence;
            pickAnimState = 0u;
        } else {
            lockSequence = a_sequence;
            lockAnimState = 0u;
        }
        animPlaying = true;
    }
}
