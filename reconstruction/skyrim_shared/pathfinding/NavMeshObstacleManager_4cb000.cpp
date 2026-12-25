// Source exposure: mixed (community headers; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from f4blk_140750000_9_f4.cpp:344, corrected to the pinned image listing; NiPointer follows a solved unit, NiRefObject CommonLibSSE-NG; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:344
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_b_f4.cpp:362 (BSTArray::iterator)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_6_f4.cpp:197 resembles BSTHashMap::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412f0000_3_f4.cpp:544 resembles HashKey (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402b0000_c_f4.cpp:40 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:33 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494 resembles NiPointer::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:502 resembles NiPointer::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_8_o2.cpp:611 resembles iterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_8_o2.cpp:607 resembles iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_4_f4.cpp:66 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_4_f4.cpp:67 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140088e30.cpp:96 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b76b0.cpp:31 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4cb000 NavMeshObstacleManager::ProcessRemovedReferences
// Adapted bodies: NavMeshObstacleManager::ProcessRemovedReferences and the table and array helpers in the header, from f4blk_140750000_9_f4.cpp:344; NiPointer in the header follows the solved unit bsshader/ShadowSceneNode.h and NiRefObject CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp (MIT)
#include "NavMeshObstacleManager_4cb000.h"

// Drops the obstacles of every reference queued for removal, first from the list of obstacles to update, and empties the queue.
void NavMeshObstacleManager::ProcessRemovedReferences()
{
    BSTArray<std::uint32_t>::iterator it = QueuedRefsToRemoveA.begin();
    while (it != QueuedRefsToRemoveA.end()) {
        const std::uint32_t                        formID = *it;
        NiPointer<BSNavmeshReferenceObstacleArray> obstacles;
        if (FormIDMap.GetAt(formID, obstacles)) {
            // NOTE: original; the stored pointer is used without a null check.
            for (std::uint32_t i = 0; i < obstacles->ObstacleA.size; ++i) {
                RemoveFirstEqualFast(ObstaclesUpdateA, obstacles->ObstacleA[i]);
            }
        }
        ReallyRemoveObstaclesForReference(formID);
        ++it;
    }
    QueuedRefsToRemoveA.Clear();
}
