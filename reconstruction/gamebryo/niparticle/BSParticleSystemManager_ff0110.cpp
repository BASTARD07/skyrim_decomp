// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names).
// Code origin: adapted from the cited sibling body; layout, order and calls corrected to the pinned image listing. The array classes follow the matched bscore/BSTArray_3aa130.h and bscore/BSTArray_930d0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141cd6540.cpp:231
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_b_f5_mbsscraparray-bstarray-nipoint3copy-nipoint3.cpp:196 resembles BSTArray::BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407b0000_0_f4_mbstarray.cpp:68 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1408ac780.cpp:26 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140360000_4_f4.cpp:43 resembles RHandleType::RHandleType (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d7cfa0.cpp:59 resembles BSNonReentrantSpinLock::Lock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a30000_4_o2.cpp:557 resembles BSAutoLock::BSAutoLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Similar community bodies at powerof3/CommonLibSSE@654e55f: BSNonReentrantSpinLock::Lock (src/RE/B/BSAtomic.cpp:12), BSNonReentrantSpinLock::Unlock (src/RE/B/BSAtomic.cpp:20) (found by the similarity scan after drafting; not opened while drafting; nothing was adapted from them; GPL-3.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xff0110 BSParticleSystemManager::QueueMPS
// Adapted bodies: QueueMPS, QueuedMPS, the lock classes and BSTArray::Add, from f4g_141cd6540.cpp:231 (CC0-1.0); the BSTArray constructor, from the matched bscore/BSTArray_930d0.h
#include "BSParticleSystemManager_ff0110.h"

// Queues a master particle system to be created for a loaded model.
void BSParticleSystemManager::QueueMPS(ModelHandle& a_handle, bool a_alwaysLoaded, std::uint32_t a_index, std::uint32_t a_particleCap, BSValueNode* a_valueNode)
{
    QueuedMPS* queued = new QueuedMPS(a_handle, a_valueNode, a_particleCap, a_index, a_alwaysLoaded);
    BSAutoLock<BSNonReentrantSpinLock> lock(g_addQueueLock332e318);
    addQueue.Add(queued);
}
