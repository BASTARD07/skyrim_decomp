// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: BGSDecalManager::UpdateDecalEmitters, the emitter destructor and the array helpers adapted from the cited sibling bodies and corrected to the pinned image listing; the pointer helpers follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2005e0 BGSDecalManager::UpdateDecalEmitters
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdecalmanager.cpp:1425
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:623
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:730
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:224 (the later form of the emitter update)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141410000_e_f4_mbstarray.cpp:277 (the copy constructor and destructor of BSTArrayIterator)
// Adapted bodies: BGSDecalManager::UpdateDecalEmitters, BGSDecalEmitter::~BGSDecalEmitter, BSTArrayIterator (constructors, destructor, operator*, operator++, operator!=), BSTArray (QItemPtr, QBegin, QEnd, RemoveFast) from the cited siblings; NiPointer (destructor, reset) and NiRefObject::DecRefCount from CommonLibSSE-NG
#include "BGSDecalManager_2005e0.h"

// Updates every decal emitter and deletes the ones that have finished.
void BGSDecalManager::UpdateDecalEmitters()
{
    BSTArray<BGSDecalEmitter*>::Iterator it = decalEmitters.QBegin();
    while (it != decalEmitters.QEnd()) {
        BGSDecalEmitter* const emitter = *it;
        // NOTE: original; a null entry would keep the walk at the same position
        if (emitter) {
            emitter->Update();
            if (emitter->unk04) {
                it = decalEmitters.RemoveFast(it, 1);
                delete emitter;
            } else {
                ++it;
            }
        }
    }
}
