// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names; a name of the public Fallout 4 sibling decompilation, and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x804210 Projectile::Manager::Function804210
// Adapted bodies: none
#include "Projectile_804210.h"

// Ends every finished projectile of an array and takes its handle out, together with the handles that name nothing.
void Projectile::Manager::Function804210(BSTArray<ProjectileHandle>& a_handles, const ManagerFunctor& a_functor, bool a_mode)
{
    BSContainer::ForEachResult         result = BSContainer::ForEachResult::kContinue;
    BSTArrayIterator<ProjectileHandle> position = a_handles.QBegin();
    while (position != a_handles.QEnd() && result == BSContainer::ForEachResult::kContinue) {
        bool remove;
        result = a_functor(*position, remove);
        if (remove) {
            if (a_mode) {
                position = a_handles.RemoveFast(position, 1);
            } else {
                position = RemoveOrdered(a_handles, position);
            }
        } else {
            ++position;
        }
    }
}
