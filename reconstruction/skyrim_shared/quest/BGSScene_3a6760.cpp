// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed
// Code origin: original reconstruction from pinned binary listing
// Adapted bodies: none
// 0x3a6760 BGSScene::Function3a6760
#include "BGSScene_3a6760.h"

// Appends a non-null action pointer to the scene actions array if not already present.
void BGSScene::Function3a6760(SceneAction* a_action)
{
    if (a_action) {
        actionList.AddUnique(a_action);
    }
}
