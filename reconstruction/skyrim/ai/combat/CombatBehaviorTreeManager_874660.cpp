// Source exposure: mixed (community declarations, CrashLogger PDB names and layout, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// licenses/CommonLibSSE-GPL-3.0.txt; see also https://www.gnu.org/licenses/.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x874660 CombatBehaviorTreeManager::FindRootNode
// Adapted bodies: none
#include "CombatBehaviorTreeManager_874660.h"

// Searches all registered combat behavior trees for a root node matching the given name.
CombatBehaviorTreeNode* CombatBehaviorTreeManager::FindRootNode(const BSFixedString& a_name) const
{
    for (auto it = trees.begin(); it != trees.end(); ++it)
    {
        CombatBehaviorTreeNode* root = it.GetValue()->root;
        if (root->name == a_name)
        {
            return root;
        }
    }

    return nullptr;
}
