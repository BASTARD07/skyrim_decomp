// Source exposure: mixed (sibling sources; community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing
// Adapted bodies: NavMeshObstacleManager::ProcessAllObstacles, the hash map members and iterator, NiRefObject::DecRefCount and the NiPointer members from the cited sibling; BSTArray::operator[], treated as adapted: it has the same shape as CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (operator[]), MIT
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:831
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:800 (BSTHashMap::GetAt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140375120.cpp:268 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tilerect_ob1_variant.cpp:45 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_e_f4.cpp:36 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_4_f4.cpp:228 resembles iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074fd80.cpp:363 resembles BSTHashMap::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074fd80.cpp:365 resembles BSTHashMap::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x4cb4e0 NavMeshObstacleManager::ProcessAllObstacles
#include "NavMeshObstacleManager_4cb4e0.h"

// Brings every obstacle of every placed object up to date.
void NavMeshObstacleManager::ProcessAllObstacles()
{
    using ReferenceMap = BSTHashMap<std::uint32_t, NiPointer<BSNavmeshReferenceObstacleArray>>;

    const ReferenceMap::iterator               last = FormIDMap.end();
    NiPointer<BSNavmeshReferenceObstacleArray> referenceObstacles;
    for (ReferenceMap::iterator iter = FormIDMap.begin(); iter != last; ++iter) {
        FormIDMap.GetAt(iter, referenceObstacles);
        for (std::uint32_t i = 0; i < referenceObstacles->ObstacleA.size(); ++i) {
            NiPointer<BSNavmeshObstacleData>& obstacle = referenceObstacles->ObstacleA[i];
            UpdateObstacle(obstacle);
        }
    }
}
