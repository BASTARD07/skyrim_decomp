// Source exposure: mixed (community declarations; sibling sources; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:682
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:640 (BSTHashMap::GetAtImpl and BSTHashMap::GetAt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_e_f4.cpp:392 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140375120.cpp:301 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_c_f4.cpp:161 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14058c080.cpp:108 resembles BSTHashMap::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a20000_b_f4.cpp:372 resembles BSAutoLock::BSAutoLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_a_f4.cpp:19 resembles BSAutoLock::~BSAutoLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: NavMeshObstacleManager::ProcessDeactivatedObstacles, BSTHashMap::GetAt, BSTHashMap::GetAtImpl and BSTArray::Clear, after f4blk_140750000_9_f4.cpp:682, :640 and :151
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4cb340 NavMeshObstacleManager::ProcessDeactivatedObstacles
#include "NavMeshObstacleManager_4cb340.h"

// Brings the obstacles whose bodies came to rest up to date once more and takes them off the update list.
void NavMeshObstacleManager::ProcessDeactivatedObstacles()
{
    BSAutoLock<SpinLock6437f0> guard(g_obstacleUpdateLock31ecc90);
    const std::uint32_t        count = ObstaclesToRemoveFromUpdateA.size;
    for (std::uint32_t i = 0; i < count; ++i) {
        const bhkNPCollisionObject* const collisionObject = ObstaclesToRemoveFromUpdateA[i];
        NiPointer<BSNavmeshObstacleData>  spObstacle;
        if (ColObjToObstacleMap.GetAtImpl(collisionObject, spObstacle)) {
            UpdateObstacle(spObstacle);
            RemoveFirstEqualFast(ObstaclesUpdateA, spObstacle);
        }
    }
    ObstaclesToRemoveFromUpdateA.Clear(false);
}
